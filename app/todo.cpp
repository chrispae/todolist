#include "todolist.hpp"

#include <iostream>

class TodolistView
{
public:
    TodolistView() = default;

public:
    void create_todo(const std::string &task)
    {
        m_model.add_todo(task);
    }

    void show_list()
    {
        for (const auto &el : m_model.get_list())
        {
            std::cout << el << std::endl;
        }
    }

private:
    std::ostream &os{std::cout};
    Todolist m_model;
    int m_counter{0};
};

int main(int argc, char *argv[])
{
    TodolistView model{};

    bool exit{false};
    while (!exit)
    {
        std::cout << "Options:" << std::endl;
        std::cout << "[1] add new Todo" << std::endl;
        std::cout << "[2] list all Todos" << std::endl;
        std::cout << "[0] exit" << std::endl;
        std::string input;
        std::cin >> input;
        const int key{std::atoi(input.c_str())};

        std::string task;
        switch (key)
        {
        case 1:
            std::cout << "Task: ";

            std::cin >> task;
            model.create_todo(task);
            break;
        case 2:
            model.show_list();
            break;
        case 0:
            exit = true;
            break;
        default:
            std::cout << "unkown key" << std::endl;
        }
    }
    return 0;
}
