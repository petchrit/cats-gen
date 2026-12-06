

#include "raylib.h"
#include <cstdio>
#include <random>
#include <string>
#include <utility>
#include <vector>
#include <iostream>

#include "allele.h"
#include "genotype.h"
#include "phenotype.h"
#include "helpers.h"
#include "breeding.h"

int main()
{

    FurColorGenotype mom{
        Sex::Female,
        {ColorAllele::B, ColorAllele::b},
        {DilutionAllele::D, DilutionAllele::d},
        OrangeAllele::O,
        OrangeAllele::o};

    FurColorGenotype dad{
        Sex::Male,
        {ColorAllele::b, ColorAllele::bl},
        {DilutionAllele::d, DilutionAllele::d},
        OrangeAllele::o,
        OrangeAllele::o};

    std::cout << "##############################################" << '\n';
    std::cout << '\n';

    std::printf("Mother: %s\n", getFurPhenotype(mom).label.c_str());
    std::printf("Father: %s\n", getFurPhenotype(dad).label.c_str());
    std::cout << '\n';

    std::mt19937 rng(std::random_device{}());
    for (int i = 0; i < 10; i++)
    {
        FurColorGenotype kitten = breedFurColor(mom, dad, rng);
        std::printf("kittens %d (%s): %s\n", i + 1,
                    kitten.sex == Sex::Male ? "M" : "F",
                    getFurPhenotype(kitten).label.c_str());
    }

    std::cout << '\n';
    std::cout << "##############################################" << '\n';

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
