#include "../include/tokenizer.hpp"
#include <cctype>
#include <iostream>
#include <string>
#include <vector>

void tokenize(std::vector<std::string> &tokens, std::string text) {
  bool in_quotes = false;
  std::string current;

  for (size_t i = 0; i < text.size(); i++) {
    char c = text[i];
    if (c == '"') {
      if (in_quotes) {
        tokens.push_back(current);
        current.clear();
        in_quotes = false;
      } else {
        in_quotes = true;
      }
      continue;
    }

    if (in_quotes) {
      current += c;
      continue;
    }

    if (isspace(c)) {
      tokens.push_back(current);
      current.clear();
      continue;
    }

    current += c;
  }

  if(!current.empty()){
    tokens.push_back(current);
    current.clear();
  }
}
