#include "../src/scanner.cpp"
#include <iostream>
#include <string>
#include <vector>

int main() {
  std::vector<Token> scanned_tokens;
  std::vector<std::string> tokens = {"canvas", "1000", "100", "line",
                                     "100",    "10",   "203", "23",
                                     "circle", "12",   "238", "23"};

  scan(scanned_tokens, tokens);
  for (int i = 0; i < scanned_tokens.size(); i++) {
    std::cout << "\n\nType : " << scanned_tokens[i].type;
    std::cout << "\nLexeme: " << scanned_tokens[i].lexeme;
    std::cout << "\nLiteral : " << scanned_tokens[i].literal;
  }
}
