#include "todo.h"
#include <iostream>

void addTodo(std::vector<Todo>& todos, const std::string& title) {
    int newId = todos.empty() ? 1 : todos.back().id + 1;
    todos.push_back({newId, title, false});
    std::cout << "Đã thêm: " << title << "\n";
}

void removeTodo(std::vector<Todo>& todos, int id) {
    for (auto it = todos.begin(); it != todos.end(); ++it) {
        if (it->id == id) {
            std::cout << "Đã xóa: " << it->title << "\n";
            todos.erase(it);
            return;
        }
    }
    std::cout << "Không tìm thấy todo #" << id << "\n";
}

void markDone(std::vector<Todo>& todos, int id) {
    for (auto& todo : todos) {
        if (todo.id == id) {
            todo.done = true;
            std::cout << "Hoàn thành: " << todo.title << "\n";
            return;
        }
    }
    std::cout << "Không tìm thấy todo #" << id << "\n";
}

void listTodos(const std::vector<Todo>& todos) {
    if (todos.empty()) {
        std::cout << "Chưa có todo nào.\n";
        return;
    }
    for (const auto& todo : todos) {
        std::cout << "[" << (todo.done ? "x" : " ") << "] "
                  << todo.id << ". " << todo.title << "\n";
    }
}