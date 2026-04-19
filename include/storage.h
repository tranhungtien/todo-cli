#pragma once
#include "todo.h"

void saveToFile(const std::vector<Todo>& todos, const std::string& filename);
std::vector<Todo> loadFromFile(const std::string& filename);