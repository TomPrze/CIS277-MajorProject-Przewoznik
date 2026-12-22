#include "TaskHashTable.h"
#include <stdexcept>

TaskHashTable::TaskHashTable(std::size_t bucketCount) : buckets_(bucketCount)
{
    if(bucketCount == 0)
    {
        throw std::invalid_argument("Bucket count must be greater than zero");
    }
}

std::size_t TaskHashTable::indexFor(unsigned key) const
{
    return key % buckets_.size();
}

bool TaskHashTable::insert(const Task& task)
{
    std::size_t index = indexFor(task.id);

    for(const auto& entry : buckets_[index])
    {
        if(entry.first == task.id)
        {
            return false;
        }
    }

    buckets_[index].push_back(std::make_pair(task.id, task));
    entryCount++;

    return true;
}

std::optional<Task> TaskHashTable::find(unsigned id) const
{
    std::size_t index = indexFor(id);
    for(const auto& entry : buckets_[index])
    {
        if(entry.first == id)
        {
            return entry.second;
        }
    }

    return std::nullopt;
}

bool TaskHashTable::erase(unsigned id)
{
    std::size_t index = indexFor(id);
    for(auto it = buckets_[index].begin(); it != buckets_[index].end(); ++it)
    {
        if(it->first == id)
        {
            buckets_[index].erase(it);
            entryCount--;
            return true;
        }
    }

    return false;
}

std::vector<Task> TaskHashTable::getAllTasks() const
{
    std::vector<Task> allTasks;

    for(const auto& bucket : buckets_)
    {
        for(const auto& entry : bucket)
        {
            allTasks.push_back(entry.second);
        }
    }

    return allTasks;
}

std::size_t TaskHashTable::size() const
{
    return entryCount;
}

std::size_t TaskHashTable::bucketCount() const
{
    return buckets_.size();
}