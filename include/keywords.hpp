#pragma once
#include "scanner.hpp"
#include <bits/stdc++.h>
#include <string>
#include <unordered_map>

const std::unordered_map<std::string, TokenTypes> KEYWORDS = {
    {"canvas", CANVAS}, {"line", LINE}, {"circle", CIRCLE}, {"color", COLOR}};
