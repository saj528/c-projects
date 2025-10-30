// Tetris.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "raylib.h"

const int SCREEN_WIDTH = 800;
const int SCREEN_HEIGHT = 600;

// Define the shape of the Tetrominoes
const int* shapes[7][4][2] = {
    {{0, 0}, {1, 0}, {2, 0}, {3, 0}}, // I
    {{0, 0}, {1, 0}, {1, 1}, {1, 2}}, // J
    {{0, 0}, {1, 0}, {1, 1}, {1, 2}}, // L
    {{0, 0}, {1, 0}, {1, 1}, {1, 2}}, // O
    {{0, 0}, {1, 0}, {1, 1}, {1, 2}}, // S
    {{0, 0}, {1, 0}, {1, 1}, {1, 2}}, // T
    {{0, 0}, {1, 0}, {1, 1}, {1, 2}}  // Z
};

// Define the colors of the Tetrominoes
const Color colors[7] = {
    RED, GREEN, BLUE, YELLOW, PURPLE, MAGENTA, ORANGE
};

int main() {
    // Initialize raylib and the window
    InitWindow(SCREEN_WIDTH, SCREEN_HEIGHT, "Tetris");

    // Create an empty 2D array to hold the game board
    int board[20][10] = { 0 };

    // Create a variable to hold the current Tetromino shape
    int shape = 0;

    // Create variables to hold the position and rotation of the current Tetromino
    int x = 4;
    int y = 0;
    int rot = 0;

    SetTargetFPS(60); // Set our game to run at 60 frames-per-second

    while (!WindowShouldClose()) { // Detect window close button or ESC key
        // Update
        // TODO: Add game logic here (e.g. check for collisions, move shapes, etc.)

        // Draw
        BeginDrawing();

        ClearBackground(RAYWHITE);

        // Draw the game board
        for (int i = 0; i < 20; i++) {
            for (int j = 0; j < 10; j++) {
                if (board[i][j] != 0) {
                    DrawRectangle(j * 32, i * 32, 32, 32, colors[board[i][j] - 1]);
                }
            }
        }

        // Draw the current Tetromino
        for (int i = 0; i < 4; i++) {
            int x_offset = shapes[shape][rot][i][0];
            int y_offset = shapes[shape][rot][i][1];
            DrawRectangle((x + x_offset) * 32, (y + y_offset) * 32, 32, 32, colors[shape]);
        }

        EndDrawing();
    }

    CloseWindow(); // Close window and OpenGL context

    return 0;
}