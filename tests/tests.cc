// clang-format off
/////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////
//  Written By : <Your Name>                  Environment : ubuntu:bionic               //
//  Date ......: <00/00/00>                      Compiler ...: clang-10                    //
/////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////
// clang-format on
/////////////////////////////////////////////////////////////////////////////////////////////
//                             Framework Set-up //
/////////////////////////////////////////////////////////////////////////////////////////////
#ifndef CATCH_CONFIG_MAIN
#  define CATCH_CONFIG_MAIN
#endif
#include "catch.hpp"
/////////////////////////////////////////////////////////////////////////////////////////////
//                                 Includes //
/////////////////////////////////////////////////////////////////////////////////////////////
#include <stdexcept>

#include "solution.hpp"

/////////////////////////////////////////////////////////////////////////////////////////////
//                             Helpers/Constants //
/////////////////////////////////////////////////////////////////////////////////////////////

/////////////////////////////////////////////////////////////////////////////////////////////
//                                Test Cases //
/////////////////////////////////////////////////////////////////////////////////////////////

TEST_CASE("IsPalindrome", "[IsPalindrome]") {
  REQUIRE(IsPalindrome("selin otto niles") ==
          "'selin otto niles' is a palindrome.");
  REQUIRE(IsPalindrome("noon") == "'noon' is a palindrome.");
  REQUIRE(IsPalindrome("midday") == "'midday' is NOT a palindrome.");
  REQUIRE(IsPalindrome("abracadabra") == "'abracadabra' is NOT a palindrome.");

  REQUIRE(IsPalindrome("tacocat") == "'tacocat' is a palindrome.");
  REQUIRE(IsPalindrome("racecar") == "'racecar' is a palindrome.");
}

TEST_CASE("NumCollatzIters", "[NumCollatzIters]") {
  const int kForty = 40;
  const int kHundred = 100;
  const int kZero = 0;
  const int kOne = 1;
  REQUIRE(NumCollatzIters(kForty) == 8);
  REQUIRE(NumCollatzIters(kHundred) == 25);
  REQUIRE(NumCollatzIters(kZero) == 0);
  REQUIRE(NumCollatzIters(kOne) == 0);
}

TEST_CASE("BinarySearch", "[BinarySearch]") {
  const std::vector<int> kMyVec{1, 2, 4, 6, 7, 8, 9, 10, 11};
  for (unsigned int i = 0; i < kMyVec.size(); ++i) {
    REQUIRE(BinarySearch(kMyVec, kMyVec[i]) ==
            "Item " + std::to_string(kMyVec[i]) + " found at index " +
                std::to_string(i) + ".");
  }

  REQUIRE(BinarySearch(kMyVec, 0) == "Item 0 not found.");
  REQUIRE(BinarySearch(kMyVec, 3) == "Item 3 not found.");
  REQUIRE(BinarySearch(kMyVec, 5) == "Item 5 not found.");
  REQUIRE(BinarySearch(kMyVec, 12) == "Item 12 not found.");
}

/////////////////////////////////////////////////////////////////////////////////////////////