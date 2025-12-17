#include "../include/interpreter.hpp"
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

  Interpreter interp;

  while (std::getline(infile, line)) {

    std::vector<std::string> tokens;
    std::vector<Token> scanned_tokens;

    tokenize(tokens, line);

    scan(scanned_tokens, tokens);

    std::unique_ptr<Stmt> ast = parse(scanned_tokens);

    execute(&interp, ast.get());

    interp.save("output.png");
  }

  return 0;
}
