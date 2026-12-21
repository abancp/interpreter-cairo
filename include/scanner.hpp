#pragma once
#include <string>
#include <variant>
#include <vector>

enum TokenTypes {
  // keywords
  CANVAS,
  LINE,
  CIRCLE,
  COLOR,

  IDENTIFIER,

  INTEGER_LITERAL,
  FLOAT_LITERAL,

  UNKNOWN,
};

struct Token {
  TokenTypes type;
  std::string lexeme;
  std::string literal;
};

void scan(std::vector<Token> &, std::vector<std::string> &);
