#pragma once
#include "parser.hpp"
#include <algorithm>
#include <cairo/cairo.h>
#include <cmath>
#include <iostream>
#include <stdexcept>
#include <string>
#include <unordered_map>

class Interpreter {
public:
  cairo_t *cr = nullptr;
  cairo_surface_t *surface = nullptr;

  std::unordered_map<StmtTypes, void (*)(Interpreter *, Stmt *)> execFnTable = {
      {CANVAS_STMT, execCanvas},
      {LINE_STMT, execLine},
      {CIRCLE_STMT, execCircle},
      {COLOR_STMT, execColor}};

  void execute(Stmt *stmt) {
    if (execFnTable.find(stmt->type) == execFnTable.end()) {
      std::cout << "Runtime error : Can't find execute function for statement "
                   "type : " +
                       std::to_string(stmt->type);
    }
    execFnTable[stmt->type](this, stmt);
  }

  void save(std::string filename) {
    cairo_surface_write_to_png(surface, filename.c_str());
  }

  static void execCanvas(Interpreter *interp, Stmt *stmt) {
    auto s = static_cast<CanvasStmt *>(stmt);
    interp->surface =
        cairo_image_surface_create(CAIRO_FORMAT_ARGB32, s->w, s->h);
    interp->cr = cairo_create(interp->surface);
    cairo_set_source_rgb(interp->cr, 1, 1, 1);
    cairo_paint(interp->cr);
  }

  static void execLine(Interpreter *interp, Stmt *stmt) {
    auto s = static_cast<LineStmt *>(stmt);
    cairo_move_to(interp->cr, s->x1, s->y1);
    cairo_line_to(interp->cr, s->x2, s->y2);
    cairo_stroke(interp->cr);
  }

  static void execCircle(Interpreter *interp, Stmt *stmt) {
    auto s = static_cast<CircleStmt *>(stmt);
    cairo_arc(interp->cr, s->x, s->y, s->rad, 0, 2 * M_PI);
    cairo_stroke(interp->cr);
  }

  static void execColor(Interpreter *interp, Stmt *stmt) {
    auto s = static_cast<ColorStmt *>(stmt);
    if (s->color == "blue") {
      cairo_set_source_rgb(interp->cr, 0, 0, 1);
    } else if (s->color == "red") {
      cairo_set_source_rgb(interp->cr, 1, 0, 0);
    } else if (s->color == "green") {
      cairo_set_source_rgb(interp->cr, 0, 1, 0);
    }
  }
};

void execute(Interpreter *, Stmt *);
