#ifndef INCLUDE_TODOLIST
#define INCLUDE_TODOLIST

#include <iostream>
#include <string>
#include <vector>
#include <cassert>

enum class Status
{
    TODO,
    DOING,
    DONE
};

std::string to_string(Status status)
{
    switch (status)
    {
    case Status::TODO:
        return " ";
    case Status::DOING:
        return "@";
    case Status::DONE:
        return "X";
    default:
        assert(false);
        return "";
    }
}

class Todo
{
public:
    // Todo(int id, const std::string &title) : m_id{id}, m_status{Status::TODO}, m_todo{title}, m_description{""}, m_successors{} {}
    Todo(int id, const std::string &title) : m_id{id}, m_status{Status::TODO}, m_todo{title}, m_description{""} {}

public:
    const std::string &get_title() const
    {
        return m_todo;
    }

    const Status &get_status() const
    {
        return m_status;
    }

private:
    int m_id;
    Status m_status;
    std::string m_todo;
    std::string m_description;
    // std::vector<Todo> m_successors;
};

std::ostream &operator<<(std::ostream &os, const Todo &rhs)
{
    os << "[" << to_string(rhs.get_status()) << "] ";
    os << rhs.get_title();
    return os;
}

class Todolist
{
public:
    Todolist() {}

public:
    void add_todo(const std::string &task)
    {
        Todo new_todo{0, task};
        m_list.push_back(new_todo);
    }

    std::vector<Todo> &get_list()
    {
        return m_list;
    }

private:
    std::vector<Todo> m_list;
};

#endif
