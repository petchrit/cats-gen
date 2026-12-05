#pragma once

#include "allele.h"
#include <utility>

struct FurColorGenotype
{
  Sex sex;
  std::pair<ColorAllele, ColorAllele> base;
  std::pair<DilutionAllele, DilutionAllele> dilution;
  OrangeAllele orange_x1;
  OrangeAllele orange_x2;
};