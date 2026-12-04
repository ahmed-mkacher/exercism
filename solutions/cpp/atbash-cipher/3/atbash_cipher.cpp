#include "atbash_cipher.h"

#define REVERSE "zyxwvutsrqponmlkjihgfedcba"

namespace atbash_cipher {
  std::string encode(std::string text) {
    std::string result;
    for (size_t i = 0; i < text.length(); i++) {
      std::string_view alphabet = "abcdefghijklmnopqrstuvwxyz";
      size_t index = alphabet.find(tolower(text[i]));
      result += REVERSE[index];
    }
    return result;
  }

  std::string decode(std::string text) {
    std::string result;
    for (size_t i = 0; i < text.length(); i++) {
      std::string_view alphabet = "abcdefghijklmnopqrstuvwxyz";
      size_t index = alphabet.find(tolower(text[i]));
      result += REVERSE[index];
    }
    return result;
  }
} // namespace atbash_cipher
