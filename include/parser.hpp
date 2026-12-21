#pragma once
#include "scanner.hpp"
#include <memory>
#include <string>
#include <vector>

enum StmtTypes { CANVAS_STMT, LINE_STMT, CIRCLE_STMT, COLOR_STMT };

class Stmt {
public:
  StmtTypes type;
  virtual ~Stmt() = default;

protected:
  Stmt(StmtTypes type_) : type(type_) {}
};

class CanvasStmt : public Stmt {
public:
  int w, h;

  CanvasStmt(int a, int b) : Stmt(StmtTypes::CANVAS_STMT), w(a), h(b) {}
};

class LineStmt : public Stmt {
public:
  int x1, x2, y1, y2;

  LineStmt(int a, int b, int c, int d)
      : Stmt(StmtTypes::LINE_STMT), x1(a), x2(b), y1(c), y2(d) {}
};

class CircleStmt : public Stmt {
public:
  int x, y, rad;

  CircleStmt(int a, int b, int c)
      : Stmt(StmtTypes::CIRCLE_STMT), x(a), y(b), rad(c) {}
};

class ColorStmt : public Stmt {
public:
  std::string color;

  ColorStmt(std::string c) : Stmt(StmtTypes::COLOR_STMT), color(c) {}
};

std::unique_ptr<Stmt> parse(std::vector<Token> &tokens);
