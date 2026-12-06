#include "trinary.h"
#include <algorithm>
#include <cctype>
#include <cmath>
#include <string>

namespace trinary {
  int to_decimal(std::string n) {
    if (!std::any_of(n.begin(), n.end(), [](char c) {
          return std::isalpha(c);
        }))
      return 0;

    int sum = 0;
    for (size_t i = 0; i < n.length(); i++) {
      int d = n[i] - '0';
      sum += d * std::pow(3, n.length() - i - 1);
    }
    return sum;
  }
} // namespace trinary
