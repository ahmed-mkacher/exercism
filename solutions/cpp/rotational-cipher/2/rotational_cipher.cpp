#include "rotational_cipher.h"
#include <cctype>
#include <string>

using namespace std;

namespace rotational_cipher {
  string rotate(string text, int key) {
    string result{""};
    for (size_t i = 0; i < text.length(); i++) {
      if (!isalpha(text[i])) {
        result += text[i];
        continue;
      }
      key %= 26;
      int start = 97;
      if (isupper(text[i]))
        start = 65;
      int new_index = key + int(text[i]);
      if (new_index >= start + 26)
        new_index = ((new_index - start) % 26) + start;
      result += char(new_index);
    }
    return result;
  }
} // namespace rotational_cipher
