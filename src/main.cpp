

#include "raylib.h"
#include <random>
#include <string>
#include <utility>
#include <vector>

#include "allele.h"
#include "genotype.h"
#include "phenotype.h"

int main()
{

    InitWindow(1200, 900, "Cats Gen");
    SetTargetFPS(60);

    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground({42, 45, 54});
        DrawText("CatsGen", 24, 24, 24, RAYWHITE);
        EndDrawing();
    }

    CloseWindow();
    return 0;
}
