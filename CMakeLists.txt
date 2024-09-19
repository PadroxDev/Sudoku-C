cmake_minimum_required(VERSION 3.29)
project(Alain_Simac_Sudoku C)

set(CMAKE_C_STANDARD 99)

set(SDL2_INCLUDE_DIR "D:/Plugins/C/SDL2-2.30.7/include")
set(SDL2_LIB_DIR "D:/Plugins/C/SDL2-2.30.7/lib/x64")
set(SDL2_TTF_INCLUDE_DIR "D:/Plugins/C/SDL2_ttf-2.22.0/include")
set(SDL2_TTF_LIB_DIR "D:/Plugins/C/SDL2_ttf-2.22.0/lib/x64")
set(SDL2_IMAGE_INCLUDE_DIR "D:/Plugins/C/SDL2_image-2.8.2/include")
set(SDL2_IMAGE_LIB_DIR "D:/Plugins/C/SDL2_image-2.8.2/lib/x64")

# Include sub-folders
include_directories(Headers)

include_directories(${SDL2_INCLUDE_DIR})
link_directories(${SDL2_LIB_DIR})

include_directories(${SDL2_TTF_INCLUDE_DIR})
link_directories(${SDL2_TTF_LIB_DIR})

include_directories(${SDL2_IMAGE_INCLUDE_DIR})
link_directories(${SDL2_IMAGE_LIB_DIR})

add_executable(Alain_Simac_Sudoku src/main.c
        src/Cell.c
        Headers/Cell.h
        src/Grid.c
        Headers/Grid.h
        Headers/constants.h
        src/constants.c
        src/helpers.c
        Headers/helpers.h
        src/gameRules.c
        Headers/gameRules.h
        src/input.c
        Headers/input.h
        src/App.c
        Headers/App.h
        src/Timer.c
        Headers/Timer.h
        src/resources.c
        Headers/resources.h
        src/Spritesheet.c
        Headers/Spritesheet.h
        src/InputHandler.c
        Headers/InputHandler.h
        src/easingStyles.c
        Headers/easingStyles.h
        src/TweenService.c
        Headers/TweenService.h
        src/Tween.c
        Headers/Tween.h
        src/TweenArray.c
        Headers/TweenArray.h
        src/TweenBuilder.c
        Headers/TweenBuilder.h)

target_link_libraries(${PROJECT_NAME} SDL2main SDL2)
target_link_libraries(${PROJECT_NAME} SDL2_ttf)
target_link_libraries(${PROJECT_NAME} SDL2_image)