#include "input.h"

#include <string.h>
#include <sec_api/stdio_s.h>

#include "constants.h"
#include "gameRules.h"
#include "Grid.h"
#include "helpers.h"

void handleInput(const Grid* grid, unsigned short int* running) {
    char command[6];
    InputPayload payload;
    resetInputPayload(&payload);

    while(!payload.updateGrid) {
        printf(k_inputPrompt);
        scanf_s("%s", command, 7);
        processCommand(&payload, grid, command);
        if(payload.command != None) {
            executeCommand(&payload, grid, running);
        } else {
            printf(k_invalidCommandPrompt);
        }
    }
}

void processCommand(InputPayload* outPayload, const Grid* grid, const char* command) {
    resetInputPayload(outPayload);

    if (strcmp(command, "exit") == 0) {
        outPayload->command = Exit;
        outPayload->updateGrid = 1;
        return;
    }

    if(strcmp(command, "help") == 0) {
        outPayload->command = Help;
        return;
    }

    if(strcmp(command, "rules") == 0) {
        outPayload->command = Rules;
        return;
    }

    if(strlen(command) != 6) return;
    if(command[0] != 'C' || command[2] != 'R') return;
    const unsigned short int column = charToInt(command[1]);
    const unsigned short int row = charToInt(command[3]);
    const unsigned short int value = charToInt(command[5]);
    if(column >= grid->width || row >= grid->height) return;

    outPayload->command = UpdateCell;
    outPayload->column = column;
    outPayload->row = row;
    outPayload->value = value;
}

void executeCommand(InputPayload* payload, const Grid* grid, unsigned short int* running) {
    switch(payload->command) {
        case Exit:
            printf(k_exitMessage);
            *running = 0;
            break;
        case Help:
            printf(k_helpPrompt);
            break;
        case Rules:
            printf(k_sudokuRules);
            break;
        case UpdateCell:
            int success = trySetValue(grid, payload->column, payload->row, payload->value);
            if(success) {
                payload->updateGrid = 1;
            } else {
                printf(k_wrongGuessPrompt);
            }
            break;
        default:
            break;
    }
}

void resetInputPayload(InputPayload* inputPayload) {
    inputPayload->command = None;
    inputPayload->updateGrid = 0;
    inputPayload->column = -1;
    inputPayload->row = -1;
    inputPayload->value = -1;
}