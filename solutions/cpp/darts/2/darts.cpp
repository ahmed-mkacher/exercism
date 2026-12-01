#include "darts.h"
#include <cmath>

namespace darts {
  int score(float x, float y) {
    float distance = std::sqrt(x * x + y * y);
    if (distance <= CENTER) {
      return 10;
    } else if (distance <= INNER) {
      return 5;
    } else if (distance <= OUTER)
      return 1;
    else
      return 0;
  }
} // namespace darts
