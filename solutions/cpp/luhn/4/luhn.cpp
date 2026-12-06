#include "luhn.h"

namespace luhn {
  bool valid(std::string card) {
    bool second = true;
    for (int i = card.length() - 2; i >= 0; i--) {
      if (card[i] == ' ')
        i--;
      if (!second) {
        second = !second;
        i--;
      }
      second = !second;
      int new_digit = 2 * (card[i] - '0');
      if (new_digit > 9)
        new_digit -= 9;
      card[i] = new_digit;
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
