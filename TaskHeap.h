#pragma once
#include "Task.h"
#include <cstddef>
#include <vector>

class TaskHeap
{
    private:
        std::vector<Task> heap;
        void siftUp(std::size_t index);
        void siftDown(std::size_t index);
        bool higherPriority(const Task& a, const Task& b) const;
    public:
        void addTask(const Task& task);
        const Task& getTop() const;
        void removeTop();
        bool isEmpty() const;
        std::size_t size() const;
        bool removeTask(unsigned id);
};