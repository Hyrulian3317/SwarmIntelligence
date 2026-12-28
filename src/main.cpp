#include "raylib.h"

int main() {
    InitWindow(1280, 720, "Swarm Intelligence Simulator");

    SetTargetFPS(60);

    while (!WindowShouldClose()) {
        BeginDrawing();

        ClearBackground(DARKGRAY);

        DrawText("Swarm Intelligence Simulator",
            350, 320, 30, WHITE);

        DrawText("Development Environment Working!",
            390, 370, 20, GREEN);

        EndDrawing();
    }

    CloseWindow();

    return 0;
}