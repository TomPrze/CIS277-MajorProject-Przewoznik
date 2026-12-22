#include "TaskHeap.h"
#include <utility>
#include <stdexcept>

bool TaskHeap::higherPriority(const Task& a, const Task& b) const
{
    // returns true if a is higher priority, false if b is higher priority
    if(a.priority != b.priority)
    {
        return a.priority > b.priority;
    }

    // returns true if a has an earlier date, false if b has an earlier date
    // date format YYYY-MM-DD
    else if(a.dueDate != b.dueDate)
    {
        return a.dueDate < b.dueDate;
    }

    // returns true if a's id is less than b's, false if b's id is less than a's
    else
        return a.id < b.id;
}

void TaskHeap::siftUp(std::size_t index)
{
    while(index > 0)
    {
        std::size_t parent = (index - 1) / 2;
        
        if(higherPriority(heap[index], heap[parent]))
        {
            std::swap(heap[index], heap[parent]);
            index = parent;
        }
        else
            break;
    }
}

void TaskHeap::siftDown(std::size_t index)
{
    std::size_t left = 2 * index + 1;
    std::size_t right = 2 * index + 2;
    std::size_t highest = index;

    if(left < heap.size())
    {
        if(higherPriority(heap[left], heap[highest]))
        {
            highest = left;
        }
    }
    
    if(right < heap.size())
    {
        if(higherPriority(heap[right], heap[highest]))
        {
            highest = right;
        }
    }
    
    if(highest == index)
        return;

    std::swap(heap[index], heap[highest]);
    siftDown(highest);
}

void TaskHeap::addTask(const Task& task)
{
    heap.push_back(task);
    siftUp(heap.size() - 1);
}

const Task& TaskHeap::getTop() const
{
    if(heap.empty())
    {
        throw std::out_of_range("Heap is empty");
    }
    else
        return heap.front();
}

void TaskHeap::removeTop()
{
    if (heap.empty())
    {
        throw std::out_of_range("Heap is empty");
    }
    else if(heap.size() == 1)
    {
        heap.pop_back();
        return;
    }
    else
    {
        heap[0] = heap.back();
        heap.pop_back();
        siftDown(0);
    }
}

bool TaskHeap::isEmpty() const
{
    return heap.empty();
}

std::size_t TaskHeap::size() const
{
    return heap.size();
}

bool TaskHeap::removeTask(unsigned id)
{
    for(std::size_t i = 0; i < heap.size(); i++)
    {
        if(heap[i].id == id)
        {
            heap[i] = heap.back();
            heap.pop_back();

            if(i < heap.size())
            {
                if(i > 0 && higherPriority(heap[i], heap[(i - 1) / 2]))
                {
                    siftUp(i);
                }
                else
                {
                    siftDown(i);
                }
            }

            return true;
        }
    }

    return false;
}