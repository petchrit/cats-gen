#pragma once

#include <string>
#include "raylib.h"
#include "genotype.h"

struct Phenotype
{
  std::string label;
  Color primary;
  Color secondary;
  bool is_tortie;
};

Phenotype getFurPhenotype(const FurColorGenotype &g);
