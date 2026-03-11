#include <iostream>

#include "solution.hpp"

int main() {
  // NumCollatzIters
  const int kForty = 40;
  // 40 -> 20 -> 10 -> 5 -> 16 -> 8 -> 4 -> 2 -> 1
  std::cout << NumCollatzIters(kForty) << std::endl;

  std::cout << "---------------------------------" << std::endl;

  // IsPalindrome
  std::cout << IsPalindrome("selin otto niles") << std::endl;
  std::cout << IsPalindrome("noon") << std::endl;
  std::cout << IsPalindrome("midday") << std::endl;
  std::cout << IsPalindrome("midday") << std::endl;
  std::cout << IsPalindrome("abracadabra") << std::endl;

  std::cout << "---------------------------------" << std::endl;

  // BinarySearch
  const std::vector<int> kMyVec{1, 2, 4, 6, 7, 8, 9, 10, 11};
  const int kZero = 0, kSeven = 7, kTwelve = 12;

  std::cout << BinarySearch(kMyVec, kZero) << std::endl;
  std::cout << BinarySearch(kMyVec, kSeven) << std::endl;
  std::cout << BinarySearch(kMyVec, kTwelve) << std::endl;

  return 0;
}
