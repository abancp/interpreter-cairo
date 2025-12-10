#pragma once
#include <string>
#include <vector>
#include <variant>

enum TokenTypes {
  KEYWORD,
  IDENTIFIER,
  INTEGER_LITERAL,
  FLOAT_LITERAL,
  OPERATOR,
  PUNCTUATOR,
  UNKNOWN,
};

struct Token {
  TokenTypes type;
  std::string lexeme;
  std::string literal;
};

void scan(std::vector<Token> &, std::vector<std::string> &);
