#include "solution.hpp"
#include "helper.hpp"

// NumCollatzIters

unsigned int NumCollatzItersHelper(unsigned int n, unsigned int iter) {
  unsigned int k = 0;
  while (n % PowTwo(k) == 0) {
    k++;
  }
  if (n / PowTwo(k) == 1) return iter + k;
  return NumCollatzItersHelper(3 * (n / PowTwo(k)) + 1, iter + k + 1);
}

unsigned int NumCollatzIters(unsigned int n) {
  if (n == 0 || n == 1) return 0;
  return NumCollatzItersHelper(n, 0);
}

// IsPalindrome

bool IsPalindromeHelper(const std::string& str, int start, int end) {
  if (start + 1 == end) return str[start] == str[end];
  return str[start] == str[end] && IsPalindromeHelper(str, start + 1, end - 1);
}

std::string IsPalindrome(const std::string& str) {
  return "'" + str + "' is" +
         (IsPalindromeHelper(str, 0, static_cast<int>(str.size() - 1))
              ? ""
              : " NOT") +
         " a palindrome.";
}

// BinarySearch

int BinarySearchHelper(const std::vector<int>& list,
                       unsigned int start,
                       unsigned int end,
                       int item) {
  if (start > end) return -1;
  if (start == end) return list[start] == item ? static_cast<int>(start) : -1;
  unsigned int m = (start + end) / 2;
  if (list[m] == item) return static_cast<int>(m);
  if (item > list[m]) return BinarySearchHelper(list, start, m - 1, item);
  return BinarySearchHelper(list, m + 1, end, item);
}

std::string BinarySearch(const std::vector<int>& list, int item) {
  int result = BinarySearchHelper(list, 0, list.size() - 1, item);
  if (result == -1) return "Item " + std::to_string(item) + " not found.";
  return "Item " + std::to_string(item) + " found at index " +
         std::to_string(result) + ".";
}