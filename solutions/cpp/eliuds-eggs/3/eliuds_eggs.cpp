#include "eliuds_eggs.h"
#include <bitset>
#include <iostream>
#include <string>

namespace chicken_coop {
  int positions_to_quantity(long sum) {
    std::string bits{std::bitset<32>(sum).to_string()};
    int total = 0;
    size_t length{bits.length()};

    for (size_t i = 0; i < length; i++)
      total += bits[i] - '0';

    return total;
  }
} // namespace chicken_coop

int main(void) {
  std::cout << chicken_coop::positions_to_quantity(2000000000) << std::endl;
}
