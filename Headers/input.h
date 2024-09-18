#ifndef INPUT_H
#define INPUT_H

struct Grid;

enum Command {
    None,
    Exit,
    Help,
    Rules,
    UpdateCell
};

typedef struct InputPayload {
    enum Command command;
    unsigned short int updateGrid;
    short int column;
    short int row;
    short int value;
} InputPayload;

typedef struct InputPayload InputPayload;

void handleInput(const struct Grid* grid, unsigned short int* running);
void processCommand(InputPayload* outPayload, const struct Grid* grid, const char* command);
void executeCommand(InputPayload* payload, const struct Grid* grid, unsigned short int* running);

void resetInputPayload(InputPayload* payload);



#endif //INPUT_H