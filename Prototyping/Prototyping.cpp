#include "raylib.h"
#include <cmath>

// Function to revolve a Rectangle around a Vector2 with a given radius
Rectangle RevolveRectangleAround(Vector2 center, Rectangle rect, float radius, float angle) {
    // Calculate the new position of the rectangle
    float newX = center.x + radius * cos(angle);
    float newY = center.y + radius * sin(angle);

    // Update the rectangle position
    rect.x = newX - rect.width / 2;
    rect.y = newY - rect.height / 2;

    return rect;
}

int main() {
    const int screenWidth = 800;
    const int screenHeight = 450;

    InitWindow(screenWidth, screenHeight, "Revolve Rectangle Around Vector2");

    Vector2 center = { screenWidth / 2, screenHeight / 2 };
    Rectangle rect = { center.x - 50, center.y - 50, 50, 50 };

    float radius = 100.0f;
    float angle = 0.0f;
    float angularSpeed = 0.05f;

    SetTargetFPS(60);

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(RAYWHITE);

        // Update angle
        angle += angularSpeed;

        // Revolve the rectangle around the center with the given radius and angle
        Rectangle revolvedRect = RevolveRectangleAround(center, rect, radius, angle);

        // Draw the circle at the center
        DrawCircle(center.x, center.y, 5, GRAY);

        // Draw the revolved rectangle
        DrawRectanglePro(revolvedRect, Vector2{ revolvedRect.width / 2, revolvedRect.height / 2 }, angle * RAD2DEG, RED);

        EndDrawing();
    }

    CloseWindow();

    return 0;
}