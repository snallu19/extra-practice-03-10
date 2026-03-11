#include "helper.hpp"

std::string GetNumericalSuffix(unsigned int i) {
  const int kTen = 10, kHundred = 100;
  if (i % kHundred > kTen && i % kHundred < 2 * kTen) return "th";
  return kRemainderToSuffix.at(i % kTen);
}

unsigned int PowTwo(unsigned int k) { return 1 << k; }
