#include "demo.hpp"

#include <iostream>

#include "helper.hpp"

unsigned long Factorial(unsigned long i) {
  (void)i;  // remove me
  return 0;
}

unsigned long Fibonacci(unsigned long i) {
  (void)i;  // remove me
  return 0;
}

int main() {
  const unsigned int kDemoLimit = 20;

  std::cout << "Factorials:" << std::endl;
  for (unsigned int i = 0; i <= kDemoLimit; ++i) {
    std::cout << std::to_string(i) << "! = " << std::to_string(Factorial(i))
              << std::endl;
  }

  std::cout << std::endl;

  std::cout << "Fibbonacci Numbers:" << std::endl;
  for (unsigned int i = 0; i <= kDemoLimit; ++i) {
    std::cout << std::to_string(i) << GetNumericalSuffix(i)
              << " Fibbonacci Number is " << std::to_string(Fibonacci(i))
              << std::endl;
  }

  return 0;
}
