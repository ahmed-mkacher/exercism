#include "armstrong_numbers.h"
#include <cmath>
#include <string>

namespace armstrong_numbers {
  bool is_armstrong_number(int number) {
    std::string stringed{std::to_string(number)};
    int sum = 0;
    size_t length{stringed.length()};
    for (size_t i = 0; i < length; i++) {
      int d = stringed[i] - '0';
      sum += std::pow(d, length);
    }
    return sum == number;
  }
} // namespace armstrong_numbers
