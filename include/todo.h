#pragma once
#include <string>
#include <vector>

struct Todo {
    int id;
    std::string title;
    bool done;
};

void addTodo(std::vector<Todo>& todos, const std::string& title);
void removeTodo(std::vector<Todo>& todos, int id);
void markDone(std::vector<Todo>& todos, int id);
void listTodos(const std::vector<Todo>& todos);
void editTodos(std::vector<Todo>& todos, int id, const std::string& text);