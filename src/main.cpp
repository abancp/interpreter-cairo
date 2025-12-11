#include "../include/parser.hpp"
#include "../include/scanner.hpp"
#include "../include/tokenizer.hpp"
#include <fstream>
#include <iostream>
#include <string>
#include <vector>

int main(int argc, char *argv[]) {

  if (argc < 2) {
    std::cerr << "filename missing";
    return 1;
  }

  std::ifstream infile(argv[1]);
  std::string line;

  while (std::getline(infile, line)) {

    std::vector<std::string> tokens;
    std::vector<Token> scanned_tokens;

    tokenize(tokens, line);

    scan(scanned_tokens, tokens);

    for (int i = 0; i < scanned_tokens.size(); i++) {
      std::cout << "\n\nType    : " << scanned_tokens[i].type;
      std::cout << "\nLexeme  : " << scanned_tokens[i].lexeme;
      std::cout << "\nLiteral : " << scanned_tokens[i].literal;
    }

    parse(scanned_tokens);
  }

  return 0;
}
