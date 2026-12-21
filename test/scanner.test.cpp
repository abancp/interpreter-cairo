#include "../include/scanner.hpp"
#include <iostream>
#include <string>
#include <vector>

void test_scanner() {
  std::vector<Token> scanned_tokens;
  std::vector<std::string> tokens = {"canvas", "1000", "100", "line",
                                     "100",    "10",   "203", "23",
                                     "circle", "12",   "238", "23"};

  std::vector<Token> expected_tokens = {{CANVAS, "canvas", ""}};

  scan(scanned_tokens, tokens);
  for (int i = 0; i < scanned_tokens.size(); i++) {
    std::cout << "\n\nType : " << scanned_tokens[i].type;
    std::cout << "\nLexeme: " << scanned_tokens[i].lexeme;
    std::cout << "\nLiteral : " << scanned_tokens[i].literal;
  }
}
