#include "../include/tokenizer.hpp"
#include <iostream>
#include <string>
#include <vector>
#define NO_TESTS 7

void test_tokenizer() {
  std::string test_texts[] = {
      "canvas 1000 100 line 100 10 203 23 circle 12 238 23",
      "canvas 1000 100 line 100 10 203 23 circle 12 238 23",
      "canvas 1000 100 line 100 10 203 23 circle 12 238 23",
      "canvas 1000 100 line 100 10 203 23 circle 12 238 23",
      "canvas 1000 100 line 100 10 203 23 circle 12 238 23",
      "canvas 1000 100 line 100 10 203 23 circle 12 238 23",
      "canvas 1000 100 line 100 10 203 23 circle 12 238 23",
  };

  std::vector<std::string> expected_tokens[] = {
      {"canvas", "1000", "100", "line", "100", "10", "203", "23", "circle",
       "12", "238", "23"},
      {"canvas", "1000", "100", "line", "100", "10", "203", "23", "circle",
       "12", "238", "23"},
      {"canvas", "1000", "100", "line", "100", "10", "203", "23", "circle",
       "12", "238", "23"},
      {"canvas", "1000", "100", "line", "100", "10", "203", "23", "circle",
       "12", "238", "23"},
      {"canvas", "1000", "100", "line", "100", "10", "203", "23", "circle",
       "12", "238", "23"},
      {"canvas", "1000", "100", "line", "100", "10", "203", "23", "circle",
       "12", "238", "23"},
      {"canvas", "1000", "100", "line", "100", "10", "203", "23", "circle",
       "12", "238", "23"},
  };

  bool test_results[NO_TESTS];

  std::vector<std::string> tokens[NO_TESTS];

  for (int i = 0; i < NO_TESTS; i++) {
    tokenize(tokens[i], test_texts[i]);
    for (int j = 0; j < expected_tokens[i].size(); j++) {
      try {
        test_results[i] = true;
        if (expected_tokens[i].size() != tokens[i].size()) {
          test_results[i] = false;
          break;
        }
        if (expected_tokens[i][j] != tokens[i][j]) {
          test_results[i] = false;
          break;
        }
      } catch (...) {
        test_results[i] = false;
        break;
      }
    }
  }

  for (int i = 0; i < NO_TESTS; i++) {
    if (test_results[i]) {
      std::cout << "[" << i + 1 << "] " << "\x1B[32mSuccess\033[0m";
    } else {
      std::cout << "[" << i + 1 << "] "
                << "\x1B[91mFailed :\033[0m\nExpected : \n";
      for (int j = 0; j < expected_tokens[i].size(); j++) {
        std::cout << expected_tokens[i][j] << "\n";
      }
      std::cout << "\nGiven : \n";
      for (int j = 0; j < tokens[i].size(); j++) {
        std::cout << tokens[i][j] << "\n";
      }
    }
    std::cout << "\n";
  }
}
