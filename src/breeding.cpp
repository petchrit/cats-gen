
#include "breeding.h"
#include "helpers.h"

FurColorGenotype breedFurColor(const FurColorGenotype &mom, const FurColorGenotype &dad, std::mt19937 &rng)
{
  std::bernoulli_distribution half(0.5);

  const OrangeAllele mom_x = half(rng) ? mom.orange_x1 : mom.orange_x2;
  const bool dad_passes_x = half(rng);

  FurColorGenotype child{};
  child.sex = dad_passes_x ? Sex::Female : Sex::Male;
  child.base = {pickPair(mom.base, rng), pickPair(dad.base, rng)};
  child.dilution = {pickPair(mom.dilution, rng), pickPair(dad.dilution, rng)};

  if (child.sex == Sex::Female)
  {
    child.orange_x1 = mom_x;
    child.orange_x2 = dad.orange_x1;
  }
  else
  {
    child.orange_x1 = mom_x;
    child.orange_x2 = OrangeAllele::o;
  }
  return child;
}