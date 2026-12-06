#include "luhn.h"

namespace luhn {
  bool valid(std::string card) {
    int digits = 0;
    bool second = true;
    for (int i = card.length() - 2; i >= 0; i--) {
      if (card[i] == ' ')
        continue;
      if (!isdigit(card[i]))
        return false;
      if (!second) {
        second = !second;
        continue;
      }
      second = !second;
      int new_digit = 2 * (card[i] - '0');
      if (new_digit > 9)
        new_digit -= 9;
      digits += 1;
      card[i] = static_cast<char>(new_digit + '0');
    }
    int sum = 0;
    for (size_t i = 0; i < card.length(); i++) {
      if (card[i] == ' ')
        continue;
      sum += card[i] - '0';
    }
    if (sum % 10 == 0 && digits > 1)
      return true;
    return false;
  }
} // namespace luhn
