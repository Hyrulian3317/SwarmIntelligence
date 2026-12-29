#include "raylib.h"

int main() {
    const int screenWidth = 1280;
    const int screenHeight = 720;

    InitWindow(screenWidth, screenHeight, "Swarm Intelligence Simulator");

    SetTargetFPS(60);

    // Initialize the 3D camera
    Camera3D camera = {};

    camera.position = { 30.0f, 25.0f, 30.0f };
    camera.target = { 0.0f, 10.0f, 0.0f };
    camera.up = { 0.0f, 1.0f, 0.0f };
    camera.fovy = 45.0f;
    camera.projection = CAMERA_PERSPECTIVE;

    // Define the simulation environment
    const float worldSize = 40.0f;
    const float worldHeight = 20.0f;

    Vector3 worldCenter = {
        0.0f, worldHeight / 2.0f, 0.0f
    };

    DisableCursor();

    // Main application loop
    while (!WindowShouldClose()) {

        // Update
        UpdateCamera(&camera, CAMERA_FREE);

        // Render
        BeginDrawing();
        ClearBackground(DARKGRAY);

        BeginMode3D(camera);

        // Draw the ground grid
        DrawGrid(40, 1.0f);

        // Draw the simulation boundaries
        DrawCubeWires(
            worldCenter,
            worldSize,
            worldHeight,
            worldSize,
            GRAY
        );

        // Draw a temporary placeholder object
        DrawCube(
            { 0.0f, 10.0f, 0.0f },
            1.0f, 1.0f, 1.0f,
            SKYBLUE
        );

        EndMode3D();

        // Draw the 2D interface
        DrawFPS(10, 10);

        DrawText("Swarm Intelligence Simulator",
            10, 40, 20, WHITE);

        DrawText("Stage 2 - 3D Environment",
            10, 65, 16, LIGHTGRAY);

        DrawText("WASD: Move | Mouse: Look | ESC: Exit",
            10, screenHeight - 30, 16, WHITE);

        EndDrawing();
    }

    EnableCursor();
    CloseWindow();

    return 0;
}
