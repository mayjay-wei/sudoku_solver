cmake_minimum_required(VERSION 3.10)
project(sudoku_practice)
set(EXEC_NAME sudoku_solver)

SET(CMAKE_C_FLAGS_DEBUG "-Wall -Wshadow -Wformat=2 -Wfloat-equal -Wundef -Wconversion -Wextra -Werror -O0 -g -fno-omit-frame-pointer -fsanitize=address -fsanitize=undefined --coverage")
SET(CMAKE_C_FLAGS_RELEASE "-Wall -O2 -DNDEBUG -g -fno-omit-frame-pointer")

# Collect all .c and .cpp files from src directory
file(GLOB SRC_FILES
        "${PROJECT_SOURCE_DIR}/src/*.c"
        "${PROJECT_SOURCE_DIR}/src/*.cpp"
)

# Create executable
add_executable(${EXEC_NAME} ${SRC_FILES})

# Include directories
target_include_directories(${EXEC_NAME} PRIVATE
        "${PROJECT_SOURCE_DIR}/inc"
)
