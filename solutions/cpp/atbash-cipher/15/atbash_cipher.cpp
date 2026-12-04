#include "atbash_cipher.h"
#include <cctype>

#define REVERSE "zyxwvutsrqponmlkjihgfedcba"

namespace atbash_cipher {
  std::string encode(std::string text) {
    int word_length = 0;
    std::string result;
    for (size_t i = 0; i < text.length(); i++) {
      std::string_view alphabet = "abcdefghijklmnopqrstuvwxyz";
      if (!std::isalpha(text[i]))
        continue;
      if (word_length == 5) {
        word_length = 0;
        result += " ";
      }
      if (std::isdigit(text[i])) {
        result += text[i];
        word_length += 1;
        i++;
      }
      if (std::isalpha(text[i])) {
        size_t index = alphabet.find(tolower(text[i]));
        word_length += 1;
        result += REVERSE[index];
      }
    }
    return result;
  }

  std::string decode(std::string text) {
    std::string result;
    for (size_t i = 0; i < text.length(); i++) {
      std::string_view alphabet = "abcdefghijklmnopqrstuvwxyz";
      if (std::isdigit(text[i]))
        result += text[i];
      if (std::isalpha(text[i])) {
        size_t index = alphabet.find(tolower(text[i]));
        result += REVERSE[index];
      }
    }
    return result;
  }
} // namespace atbash_cipher
