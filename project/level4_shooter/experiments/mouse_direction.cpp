#include "raylib.h"
#include <cmath>
#include <ratio>

int main() {
  InitWindow(1024, 600, "Mouse direction");
  SetTargetFPS(60);
  while (!WindowShouldClose()) {

    BeginDrawing();
    ClearBackground(BLUE);

    Vector2 playerPosition{200, 400};
    Vector2 mousePosition = GetMousePosition();
    Vector2 direction{mousePosition.x - playerPosition.x,
                      mousePosition.y - playerPosition.y};

    float magnitude =
        std::sqrt(std::pow(direction.x, 2) + std::pow(direction.y, 2));

    Vector2 vecNormal{direction.x / magnitude, direction.y / magnitude};

    DrawCircle(playerPosition.x, playerPosition.y, 20, YELLOW);
    DrawLineV(playerPosition, mousePosition, RED);

    DrawText(
        TextFormat("Player x:%.0f y:%.0f", playerPosition.x, playerPosition.y),
        10, 10, 25, WHITE);
    DrawText(
        TextFormat("Mouse x:%.0f, y:%.0f", mousePosition.x, mousePosition.y),
        10, 40, 25, WHITE);
    DrawText(TextFormat("Direction x:%.0f y:%.0f", direction.x, direction.y),
             10, 70, 25, WHITE);
    DrawText(TextFormat("Magnitude: %.0f", magnitude), 10, 90, 25, WHITE);
    EndDrawing();
  }
  CloseWindow();
  return 0;
}
