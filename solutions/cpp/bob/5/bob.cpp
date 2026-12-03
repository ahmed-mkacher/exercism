#include "bob.h"
#include <algorithm>
#include <cctype>
#include <string>

namespace bob {
  std::string hey(std::string text) {
    std::string cleaned = text;
    cleaned.erase(
      std::remove_if(
        cleaned.begin(),
        cleaned.end(),
        [](unsigned char c) {
          return std::isspace(c);
        }
      ),
      cleaned.end()
    );
    if (cleaned.empty())
      return "Fine. Be that way!";

    char qst = cleaned[cleaned.length() - 1];
    bool upper = bob::all_upper(cleaned);
    if (qst == '?' && upper)
      return "Calm down, I know what I'm doing!";
    else if (qst == '?')
      return "Sure.";
    else if (upper)
      return "Whoa, chill out!";
    else
      return "Whatever.";
  }

  bool all_upper(std::string text) {
    bool alpha = false;
    for (size_t i = 0; i < text.length(); i++) {
      if (std::isalpha(text[i]))
        alpha = true;
      if (std::isalpha(text[i]) && !std::isupper(text[i]))
        return false;
    }
    if (!alpha)
      return false;
    return true;
  }
} // namespace bob
