#include "storage.h"
#include <fstream>
#include <sstream>

void saveToFile(const std::vector<Todo>& todos, const std::string& filename) {
    std::ofstream file(filename);
    for (const auto& todo : todos) {
        file << todo.id << "|" << todo.title << "|" << todo.done << "\n";
    }
}

std::vector<Todo> loadFromFile(const std::string& filename) {
    std::vector<Todo> todos;
    std::ifstream file(filename);
    if (!file.is_open()) return todos;

    std::string line;
    while (std::getline(file, line)) {
        std::stringstream ss(line);
        std::string id, title, done;
        std::getline(ss, id, '|');
        std::getline(ss, title, '|');
        std::getline(ss, done, '|');
        todos.push_back({std::stoi(id), title, done == "1"});
    }
    return todos;
}