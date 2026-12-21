#include "../include/parser.hpp"
#include "../include/scanner.hpp"
#include <cstddef>
#include <iostream>
#include <memory>
#include <ostream>
#include <stdexcept>
#include <string>
#include <unordered_map>
#include <vector>

// helper functions
void satisfyParams(const std::vector<Token> &tokens, size_t n) {
  if (tokens.size() != n)
    throw std::runtime_error("Expected " + std::to_string(n) + " . But got " +
                             std::to_string(tokens.size()));
}

int asInt(Token token) { return std::stoi(token.literal); }

// parsers for each object
std::unique_ptr<Stmt> parseCanvas(const std::vector<Token> &tokens) {
  satisfyParams(tokens, 3);
  return std::make_unique<CanvasStmt>(asInt(tokens[1]), asInt(tokens[2]));
}

std::unique_ptr<Stmt> parseLine(const std::vector<Token> &tokens) {
  satisfyParams(tokens, 5);
  return std::make_unique<LineStmt>(asInt(tokens[1]), asInt(tokens[2]),
                                    asInt(tokens[3]), asInt(tokens[4]));
}

std::unique_ptr<Stmt> parseCircle(const std::vector<Token> &tokens) {
  satisfyParams(tokens, 4);
  return std::make_unique<CircleStmt>(asInt(tokens[1]), asInt(tokens[2]),
                                      asInt(tokens[3]));
}

std::unique_ptr<Stmt> parseColor(const std::vector<Token> &tokens) {
  satisfyParams(tokens, 2);
  return std::make_unique<ColorStmt>(tokens[1].lexeme);
}

// fast parsers lookup table
std::unordered_map<TokenTypes,
                   std::unique_ptr<Stmt> (*)(const std::vector<Token> &)>
    parseTable = {{CANVAS, parseCanvas},
                  {LINE, parseLine},
                  {CIRCLE, parseCircle},
                  {COLOR, parseColor}};

// final parse function
std::unique_ptr<Stmt> parse(std::vector<Token> &tokens) {
  if (parseTable.find(tokens[0].type) == parseTable.end()) {
    throw std::runtime_error("Token type not found to parse . TYPE : " +
                             std::to_string(tokens[0].type));
  }
  return parseTable[tokens[0].type](tokens);
}
