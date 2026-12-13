#include "raylib.h"
#include <cmath>

int main() {
  InitWindow(1024, 600, "Normalize vector");
  SetTargetFPS(60);

  while (!WindowShouldClose()) {
    Vector2 playerPostition{512, 300};
    Vector2 mousePosition = GetMousePosition();
    Vector2 direction = {mousePosition.x - playerPostition.x,
                         mousePosition.y - playerPostition.y};

    float magnitude =
        std::sqrt(std::pow(direction.x, 2) + std::pow(direction.y, 2));

    // Normalize
    Vector2 normalizeMagnitude;
    if (magnitude > 0) {
      normalizeMagnitude = {direction.x / magnitude, direction.y / magnitude};
    } else {
      normalizeMagnitude = {0, 0};
    }

    Vector2 endPositon = {playerPostition.x + normalizeMagnitude.x * 100,
                          playerPostition.y + normalizeMagnitude.y * 100};

    BeginDrawing();
    ClearBackground(BLUE);

    DrawCircle(playerPostition.x, playerPostition.y, 20, YELLOW);
    DrawLineV(playerPostition, mousePosition, BLACK);
    DrawLineV(playerPostition, endPositon, RED);

    DrawText(
        TextFormat("Mouse x:%.0f y:%.0f", mousePosition.x, mousePosition.y), 10,
        10, 25, WHITE);
    DrawText(TextFormat("NormalVec: x:%.0f y:%.0f", normalizeMagnitude.x,
                        normalizeMagnitude.y),
             10, 30, 25, WHITE);
    DrawText(
        TextFormat("End Position x:%.0f y:%.0f", endPositon.x, endPositon.y),
        10, 50, 25, WHITE);

    EndDrawing();
  }
  CloseWindow();
  return 0;
}
