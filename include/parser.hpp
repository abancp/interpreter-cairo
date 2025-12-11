#pragma once
#include "scanner.hpp"
#include <memory>
#include <vector>

class Stmt {
public:
  virtual ~Stmt() = default;
};

class CanvasStmt : public Stmt {
public:
  int w, h;

  CanvasStmt(int a, int b) : w(a), h(b) {}
};

class LineStmt : public Stmt {
public:
  int x1, x2, y1, y2;

  LineStmt(int a, int b, int c, int d) : x1(a), x2(b), y1(c), y2(d) {}
};

std::unique_ptr<Stmt> parse(std::vector<Token> &tokens);
