#pragma once

#include <utility>
#include <random>

template <typename T>
T pickPair(const std::pair<T, T> &pair, std::mt19937 &rng)
{
  std::bernoulli_distribution dist(0.5);
  return dist(rng) ? pair.first : pair.second;
}

template <typename T>
bool hasAllele(const std::pair<T, T> &pair, T target)
{
  return pair.first == target || pair.second == target;
}