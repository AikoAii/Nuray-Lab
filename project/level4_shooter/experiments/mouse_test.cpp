#include "raylib.h"
#include <ctime>

int main() {
  InitWindow(1024, 480, "mouse test");
  SetTargetFPS(60);

  while (!WindowShouldClose()) {
    BeginDrawing();
    ClearBackground(BLUE);

    // ambil koordinat mouse
    Vector2 mouse = GetMousePosition(); // output vector

    float radius = 10.0f;
    if (IsMouseButtonDown(MOUSE_BUTTON_LEFT)) {
      radius = 20.0f;
      DrawText("FIRE!", 200, 200, 50, RED);
    }
    // penanda
    DrawCircleV(mouse, radius, RED);

    // cek posisi
    DrawText(TextFormat("Mouse: %.0f %.0f", mouse.x, mouse.y), 10, 10, 30,
             WHITE);
    EndDrawing();
  }

  CloseWindow();
  return 0;
}
