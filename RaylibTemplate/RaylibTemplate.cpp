#include <iostream>
#include "raylib.h"

int main() {
    // Initialize raylib
    InitWindow(800, 600, "Red Background");

    // Set the background color to red

    // Run the game loop
    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(RED);

        EndDrawing();
    }

    return 0;
}

