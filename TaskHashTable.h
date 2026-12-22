#pragma once
#include "Task.h"
#include <cstddef>
#include <optional>
#include <string>
#include <utility>
#include <vector>

class TaskHashTable
{
private:
    using Entry = std::pair<unsigned, Task>;
    std::vector<std::vector<Entry>> buckets_;
    std::size_t entryCount = 0;
    std::size_t indexFor(unsigned key) const;
public:
    explicit TaskHashTable(std::size_t bucketCount = 7);
    bool insert(const Task& task);
    std::optional<Task> find(unsigned id) const;
    bool erase(unsigned id);
    std::vector<Task> getAllTasks() const;
    std::size_t size() const;
    std::size_t bucketCount() const;
};
