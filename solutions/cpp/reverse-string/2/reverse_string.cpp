#include "reverse_string.h"

namespace reverse_string {
  std::string reverse_string(std::string text) {
    std::string result = "";
    for (int i = text.length(); i >= 0; --i) {
      result += text[i];
    }
    return result;
  }
} // namespace reverse_string

int main(void) {
  std::cout << reverse_string::reverse_string("") << std::endl;
}
