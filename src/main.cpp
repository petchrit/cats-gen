

#include "raylib.h"
#include <cstdio>
#include <random>
#include <string>
#include <utility>
#include <vector>

#include "allele.h"
#include "genotype.h"
#include "phenotype.h"
#include "helpers.h"

int main()
{

    FurColorGenotype mother{
        Sex::Female,
        {ColorAllele::B, ColorAllele::B},
        {DilutionAllele::D, DilutionAllele::D},
        OrangeAllele::o,
        OrangeAllele::o};

    FurColorGenotype father{
        Sex::Male,
        {ColorAllele::b, ColorAllele::bl},
        {DilutionAllele::D, DilutionAllele::d},
        OrangeAllele::o,
        OrangeAllele::O};

    std::printf("Mother: %s\n", getFurPhenotype(mother).label.c_str());
    std::printf("Father: %s\n", getFurPhenotype(father).label.c_str());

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
