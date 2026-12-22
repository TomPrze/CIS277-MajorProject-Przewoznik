#include <iostream>
#include <cassert>
#include "Task.h"
#include "TaskHeap.h"
#include "TaskHashTable.h"

int main()
{
    // Test 1: Heap priority ordering
    TaskHeap heap;

    Task taskA{1, "Finish homework", 3, "2026-12-25"};
    Task taskB{2, "Study for exam", 5, "2026-12-27"};
    Task taskC{3, "Take out trash", 4, "2026-12-23"};

    heap.addTask(taskA);
    heap.addTask(taskB);
    heap.addTask(taskC);

    assert(heap.getTop().id == 2);

    std::cout << "Test 1 passed: Heap priority ordering.\n";

    // Test 2: Earlier due date wins when priorities are equal
    TaskHeap dateHeap;

    Task taskD{4, "Pay bill", 5, "2026-12-28"};
    Task taskE{5, "Prepare presentation", 5, "2026-12-22"};

    dateHeap.addTask(taskD);
    dateHeap.addTask(taskE);

    assert(dateHeap.getTop().id == 5);

    std::cout << "Test 2 passed: Due-date tie-breaker.\n";

    // Test 3: Smaller ID wins when priority and due date are equal
    TaskHeap idHeap;

    Task taskF{10, "Write report", 4, "2026-12-25"};
    Task taskG{7, "Review notes", 4, "2026-12-25"};

    idHeap.addTask(taskF);
    idHeap.addTask(taskG);

    assert(idHeap.getTop().id == 7);

    std::cout << "Test 3 passed: ID tie-breaker.\n";

    // Test 4: Removing a task by ID
    assert(idHeap.removeTask(7));
    assert(idHeap.size() == 1);
    assert(idHeap.getTop().id == 10);
    assert(!idHeap.removeTask(99));

    std::cout << "Test 4 passed: Heap removal.\n";

    // Test 5: Hash table insertion and searching
    TaskHashTable table;

    Task taskH{20, "Complete project", 5, "2026-12-30"};
    Task taskI{27, "Review homework", 3, "2026-12-31"};

    assert(table.insert(taskH));
    assert(table.insert(taskI));
    assert(!table.insert(taskH));

    assert(table.size() == 2);
    assert(table.find(20).has_value());
    assert(table.find(20)->description == "Complete project");
    assert(!table.find(99).has_value());

    std::cout << "Test 5 passed: Hash table insertion and searching.\n";

    // Test 6: Hash table deletion
    assert(table.erase(20));
    assert(table.size() == 1);
    assert(!table.find(20).has_value());
    assert(table.find(27).has_value());
    assert(!table.erase(99));

    std::cout << "Test 6 passed: Hash table deletion.\n";

    // Test 7: Empty structures
    TaskHeap emptyHeap;
    TaskHashTable emptyTable;

    assert(emptyHeap.isEmpty());
    assert(emptyHeap.size() == 0);
    assert(emptyTable.size() == 0);
    assert(!emptyTable.find(1).has_value());
    assert(!emptyTable.erase(1));

    std::cout << "Test 7 passed: Empty structures.\n";

    return 0;
}