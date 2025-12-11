#include "../include/scanner.hpp"
#include "../include/keywords.hpp"
#include <cctype>
#include <string>
#include <vector>

bool isNumber(std::string str) {
  std::string::const_iterator it = str.begin();
  while (it != str.end() && std::isdigit(*it))
    ++it;
  return !str.empty() && it == str.end();
}

TokenTypes classifyTokenType(std::string token) {
  auto it = KEYWORDS.find(token);
  if (it != KEYWORDS.end()) {
    return it->second;
  }

  if (isNumber(token)) {
    return INTEGER_LITERAL;
  }

  return UNKNOWN;
}

void scan(std::vector<Token> &scanned_tokens,
          std::vector<std::string> &tokens) {
  Token current;
  for (int i = 0; i < tokens.size(); i++) {
    current.type = classifyTokenType(tokens[i]);
    current.lexeme = tokens[i];

    switch (current.type) {
    case INTEGER_LITERAL:
      current.literal = tokens[i];
      break;
    default:
      current.literal = "";
    }

    scanned_tokens.push_back(current);
  }
}
