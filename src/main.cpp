#include "todo.h"
#include "storage.h"
#include <iostream>

const std::string FILE_PATH = "data/todos.txt";

int main(int argc, char* argv[]) {
    if (argc < 2) {
        std::cout << "Cách dùng:\n";
        std::cout << "  todo add <text>\n";
        std::cout << "  todo list\n";
        std::cout << "  todo done <id>\n";
        std::cout << "  todo remove <id>\n";
        std::cout << "  todo edit <id> <text>\n";
        return 1;
    }

    std::vector<Todo> todos = loadFromFile(FILE_PATH);
    std::string command = argv[1];

    if (command == "add") {
        if (argc < 3) {
            std::cout << "Thiếu tên todo.\n";
            return 1;
        }
        addTodo(todos, argv[2]);
        saveToFile(todos, FILE_PATH);
    }
    else if (command == "list") {
        listTodos(todos);
    }
    else if (command == "done") {
        if (argc < 3) {
            std::cout << "Thiếu id.\n";
            return 1;
        }
        markDone(todos, std::stoi(argv[2]));
        saveToFile(todos, FILE_PATH);
    }
    else if (command == "remove") {
        if (argc < 3) {
            std::cout << "Thiếu id.\n";
            return 1;
        }
        removeTodo(todos, std::stoi(argv[2]));
        saveToFile(todos, FILE_PATH);
    }
    else if (command == "edit") {
        if (argc < 4){
            std::cout << "Thiếu id hoặc nội dung. Dùng: todo edit <id> <text>\n";
            return 1;
        }
        editTodos(todos, std::stoi(argv[2]), argv[3]);
        saveToFile(todos, FILE_PATH);
    }
    else {
        std::cout << "Lệnh không hợp lệ: " << command << "\n";
        return 1;
    }

    return 0;
}