#pragma once
#include <string>
#include <vector>

enum Tokens { STRING };

typedef struct Token {
  std::string type;
  std::string lexeme;
  std::string literal;
};

void tokenize(std::vector<Token> &, std::string);
