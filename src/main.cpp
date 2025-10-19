#include "raylib.h"
#include "Entity.h"

int main()
{
    InitWindow(1000, 820, "Colisão com Raylib");
    SetTargetFPS(60);

    float speed = 5.0f;

    // Obstáculo
    Rectangle obstacle = {400, 200, 100, 100};

    // Jogador como Entity
    Entity player({100, 200}, {50, 50}, BLUE);

    while (!WindowShouldClose())
    {
        // Guarda posição anterior
        Vector2 oldPos = player.position;

        // Movimento usando Entity
        if (IsKeyDown(KEY_RIGHT))
            player.position.x += speed;
        if (IsKeyDown(KEY_LEFT))
            player.position.x -= speed;
        if (IsKeyDown(KEY_UP))
            player.position.y -= speed;
        if (IsKeyDown(KEY_DOWN))
            player.position.y += speed;

        // Checa colisão
        if (CheckCollisionRecs(player.getRect(), obstacle))
        {
            player.position = oldPos;
        }

        // Desenho
        BeginDrawing();
        ClearBackground(RAYWHITE);

        DrawText("Michael Jackson", 10, 10, 20, GRAY);
        DrawRectangleRec(obstacle, GREEN); // obstáculo
        player.draw();                     // desenha o jogador

        EndDrawing();
    }

    CloseWindow();
    return 0;
}
