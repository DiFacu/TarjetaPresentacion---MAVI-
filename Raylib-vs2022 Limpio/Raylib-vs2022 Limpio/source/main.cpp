#ifndef NDEBUG
#include <vld.h> 
#endif
#include "raylib.h"

int main(void)
{
    InitWindow(800, 450, "Proyecto MAVI");

    SetTargetFPS(60);

    Color fondo = { 0, 50, 139 };
    Color texto = WHITE;

    bool mostrarMensaje = false;

    IsKeyPressed(KEY_SPACE);

    while (!WindowShouldClose())
    {

        if (IsKeyPressed(KEY_SPACE)) {
            mostrarMensaje = true;
        }

        BeginDrawing();

        ClearBackground(fondo);

        DrawText("FACUNDO MARTINEZ", 300, 200, 20, texto);

        DrawRectangle(0, 190, 1000, 40, Fade(YELLOW, 0.5f));

        DrawText("Presiona ""SPACE"" para continuar", 250, 250, 20, YELLOW);

        if (mostrarMensaje)
        {
            DrawText("Estoy aprendiendo en MAVI", 275, 300, 20, YELLOW);
        }

        EndDrawing();
    }

    CloseWindow();

    return 0;
}


