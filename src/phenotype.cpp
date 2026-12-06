
#include "helpers.h"
#include "phenotype.h"

Phenotype getFurPhenotype(const FurColorGenotype &g)
{
  const bool is_dilute = !hasAllele(g.dilution, DilutionAllele::D);

  std::string dark_name;
  Color dark_rgb{};

  if (hasAllele(g.base, ColorAllele::B))
  {
    dark_name = is_dilute ? "Blue" : "Black";
    dark_rgb = is_dilute ? Color{112, 128, 144} : Color{38, 40, 44};
  }

  else if (hasAllele(g.base, ColorAllele::b))
  {
    dark_name = is_dilute ? "Lilac" : "Chocolate";
    dark_rgb = is_dilute ? Color{176, 156, 172} : Color{92, 58, 42};
  }
  else
  {
    dark_name = is_dilute ? "Fawn" : "Cinnamon";
    dark_rgb = is_dilute ? Color{205, 175, 149} : Color{158, 92, 56};
  }

  const std::string orange_name = is_dilute ? "Cream" : "Orange";
  const Color orange_rgb = is_dilute ? Color{244, 215, 168} : Color{244, 118, 44};

  if (g.sex == Sex::Male)
  {
    if (g.orange_x1 == OrangeAllele::O)
    {
      return {orange_name, orange_rgb, orange_rgb, false};
    }
    return {dark_name, dark_rgb, dark_rgb, false};
  }

  const bool has_o1 = (g.orange_x1 == OrangeAllele::O);
  const bool has_o2 = (g.orange_x2 == OrangeAllele::O);

  if (has_o1 && has_o2)
  {
    return {orange_name, orange_rgb, orange_rgb, false};
  }
  if (!has_o1 && !has_o2)
  {
    return {dark_name, dark_rgb, dark_rgb, false};
  }
  return {
      "Tortie (" + dark_name + " & " + orange_name + ")",
      dark_rgb,
      orange_rgb,
      true};
}
