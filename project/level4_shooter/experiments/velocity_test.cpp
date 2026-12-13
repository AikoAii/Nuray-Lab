#include "raylib.h"
#include <cmath>

int main() {
  InitWindow(1024, 600, "Tes velocity");
  SetTargetFPS(60);
  while (!WindowShouldClose()) {
    Vector2 playerPos = {512, 300};
    Vector2 mousePos = GetMousePosition();
    Vector2 direction = {mousePos.x - playerPos.x, mousePos.y - playerPos.y};

    float mag = std::sqrt(std::pow(direction.x, 2) + std::pow(direction.y, 2));

    Vector2 normalDirect{0, 0};

    if (mag > 0) {
      normalDirect = {direction.x / mag, direction.y / mag};
    }

    float speed{300.0f};

    Vector2 velocity = {normalDirect.x * speed, normalDirect.y * speed};
    float velocityMag = sqrt(std::pow(velocity.x, 2) + std::pow(velocity.y, 2));

    BeginDrawing();
    ClearBackground(BLUE);

    DrawText(TextFormat("Direct x:%.0f y:%.0f", direction.x, direction.y), 10,
             10, 25, WHITE);
    DrawText(TextFormat("Mag: %.0f", mag), 10, 30, 25, WHITE);
    DrawText(TextFormat("normalDirect x:%.0f y:%.0f", normalDirect.x,
                        normalDirect.y),
             10, 60, 25, WHITE);
    DrawText(TextFormat("velocity x:%.0f, y:%.0f", velocity.x, velocity.y), 10,
             90, 35, WHITE);
    DrawText(TextFormat("speed: %.0f", speed), 10, 120, 25, WHITE);
    DrawText(TextFormat("Velocity magnitude: %.2f", velocityMag), 10, 150, 25,
             WHITE);

    EndDrawing();
  }
  CloseWindow();

  return 0;
}
