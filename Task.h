#pragma once
#include <string>

struct Task
{
    unsigned id;
    std::string description;
    int priority;
    std::string dueDate; // format YYYY-MM-DD
};