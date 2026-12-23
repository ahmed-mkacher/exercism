#include "hexadecimal.h"
#include <cctype>
#include <cmath>

namespace hexadecimal {
  int convert(std::string value) {
    size_t len = value.length();
    int sum = 0;
    for (size_t i = 0; i < len; i++) {
      int digit = 0;
      if (std::isalpha(value[i])) {
        if (std::tolower(value[i]) < 'g')
          digit = (int)value[i] % 87;
        else
          return 0;
      } else if (std::isdigit(value[i])) {
        digit = value[i] - '0';
      }
      sum += digit * std::pow(16, len - i - 1);
    }
    return sum;
  }
} // namespace hexadecimal
