#include "bob.h"
#include <cctype>

namespace bob {
  std::string hey(std::string text) {
    if (text.empty())
      return "Fine. Be that way!";

    char qst = text[text.length() - 1];
    bool upper = bob::all_upper(text);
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
