#include "luhn.h"

namespace luhn {
  bool valid(std::string card) {
    for (size_t i = card.length() - 2; i >= 0; i -= 2) {
      card[i] = 2 * (card[i] - '0');
    }
    int sum = 0;
    for (size_t i = 0; i < card.length(); i++) {
      sum += i;
    }
    if (sum % 10 == 0)
      return true;
    return false;
  }
} // namespace luhn
