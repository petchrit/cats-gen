#pragma once

#include "genotype.h"
#include "random"

FurColorGenotype breedFurColor(const FurColorGenotype &mom, const FurColorGenotype &dad, std::mt19937 &rng);
