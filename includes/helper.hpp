#ifndef HELPER_HPP
#define HELPER_HPP

#include <map>
#include <string>

const std::map<unsigned int, std::string> kRemainderToSuffix = {{0, "th"},
                                                                {1, "st"},
                                                                {2, "nd"},
                                                                {3, "rd"},
                                                                {4, "th"},
                                                                {5, "th"},
                                                                {6, "th"},
                                                                {7, "th"},
                                                                {8, "th"},
                                                                {9, "th"}};

std::string GetNumericalSuffix(unsigned int i);

unsigned int PowTwo(unsigned int k);

#endif  // HELPER_HPP