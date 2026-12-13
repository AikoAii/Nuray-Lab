#include "raylib.h"
#include <cmath>

int main() {
  InitWindow(600, 400, "Tes movement");
  SetTargetFPS(60);

  // posisi awal bola
  Vector2 playerPos = {512, 300};

  while (!WindowShouldClose()) {

    // delta time
    float dt = GetFrameTime();

    // input posisi mouse
    Vector2 mousePos = GetMousePosition();

    // arah
    Vector2 direction = {mousePos.x - playerPos.x, mousePos.y - playerPos.y};

    // magnitude
    float mag =
        std::sqrt(direction.x * direction.x + direction.y * direction.y);

    // arah normal 1
    Vector2 normalDirect{0, 0};
    Vector2 velocity{0, 0}; // velocity awal

    float speed = 300.0f; // speed awal

    // arah dan velocity
    if (mag > 0.0f) {
      normalDirect = {direction.x / mag, direction.y / mag};

      velocity = {normalDirect.x * speed, normalDirect.y * speed};
    }

    // player dekat dg mouse
    if (mag < 1.0f) {
      playerPos = mousePos;
      velocity = {0, 0};
    } else {
      playerPos.x += velocity.x * dt;
      playerPos.y += velocity.y * dt;
    }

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
    // DrawText(TextFormat("Velocity magnitude: %.2f", velocityMag), 10, 150,
    // 25,
    //          WHITE);

    DrawCircle(playerPos.x, playerPos.y, 10, YELLOW);

    EndDrawing();
  }
  CloseWindow();

  return 0;
}
