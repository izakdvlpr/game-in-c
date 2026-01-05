#include "raylib.h"

int main(void) {
    InitWindow(800, 450, "raylib");
    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(RAYWHITE);
        DrawText("Hello from raylib!", 200, 200, 20, BLACK);
        EndDrawing();
    }
    CloseWindow();
    return 0;
}

