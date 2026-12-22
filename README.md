## Project Overview and Chosen Pathway
**Project Name:** Task Priority Manager

**Chosen Pathway:** Pathway B – Build an Original Project

This project provides a way to organize tasks and determine which ones have the highest priority. It is intended for students, employees, and anyone who needs help managing multiple responsibilities.

Users can add tasks, view all tasks, find the highest-priority task, search by ID, mark tasks as completed, and delete tasks.

## Initial Plan and Success Criteria
The initial plan was to create a menu-driven task management application using a binary max heap and a hash table.

The planned features were:
- Add tasks with a unique ID, description, priority, and due date.
- Display all tasks.
- Determine which task should be completed next.
- Search for tasks by ID.
- Mark tasks as completed.
- Delete tasks that are no longer needed.

The success criteria were:
1. Users can add tasks with unique IDs, descriptions, priorities, and due dates.
2. The application correctly identifies the highest-priority task.
3. Users can search for tasks by ID.
4. Users can mark tasks as completed or delete them.

The development milestones included creating the Task structure, implementing both data structures, connecting them through a menu-driven application, writing tests, and completing the documentation and demonstration.

## Data Structures, Algorithms, and Design Decisions
The project uses two manually implemented data structures:

**Binary Max Heap (TaskHeap)**
- Stores tasks according to their priority.
- Tasks with higher numeric priorities appear first.
- If priorities are equal, the earlier due date comes first.
- If both priority and due date are equal, the smaller task ID comes first.
- Supports adding tasks, viewing the highest-priority task, and removing tasks.

**Hash Table (TaskHashTable)**
- Uses separate chaining to handle collisions.
- Stores tasks using their unique IDs as keys.
- Uses the modulo operation to determine the bucket for each task.
- Supports inserting, searching, and deleting tasks.
- Rejects duplicate task IDs.

The two data structures work together to keep track of active tasks. The hash table allows tasks to be found quickly by ID, while the heap determines which task has the highest priority. When a task is marked as completed or deleted, it is removed from both structures.

## My Contribution / Team Contributions
I completed this project individually. I designed and implemented the Task Priority Manager, including the Task structure, binary max heap, hash table, and menu-driven application.

I also created automated tests, verified the application's functionality, and prepared the project documentation.

## Setup and Run Instructions

### Requirements
- C++23 compatible compiler.
- A terminal or command prompt.

### Compile the Application
From the project's root directory, run:

```
g++ -std=c++23 -Wall -Wextra -pedantic main.cpp TaskHeap.cpp TaskHashTable.cpp -o TaskManager
```

For the test code:
```
g++ -std=c++23 -Wall -Wextra -pedantic -I.  TaskHeap.cpp TaskHashTable.cpp tests/student_tests.cpp -o StudentTests
```

### Run the Application
On Windows PowerShell:

```
.\TaskManager.exe
```

For the test code:
```
.\StudentTests.exe
```

The application will display a menu where users can add, display, search, complete, and delete tasks.

## Tests and Results
With the help of AI, I created and ran seven automated tests in `tests/student_tests.cpp`. All seven tests passed successfully.

1. **Heap priority ordering:** Verified that the task with the highest priority appears first.
2. **Due-date tie-breaker:** Verified that an earlier due date wins when two tasks have equal priority.
3. **ID tie-breaker:** Verified that a smaller task ID wins when priority and due date are equal.
4. **Heap removal:** Verified that a task can be removed by ID and that removing a nonexistent task fails.
5. **Hash table insertion and searching:** Verified insertion, duplicate ID rejection, successful searching, and unsuccessful searching.
6. **Hash table deletion:** Verified successful deletion, updated table size, and unsuccessful deletion of a nonexistent task.
7. **Empty structures:** Verified that an empty heap and hash table report the correct size and handle unsuccessful searches and deletions.

**Result:** All seven automated tests passed.

## Demonstration
https://docs.google.com/document/d/1IO2U8x6VT899bgCIkL-DWY6Ql1HHmalzx13Z1yelr18/edit?usp=sharing

## Complexity, Tradeoffs, and Limitations
### Time Complexity
**Binary Max Heap (TaskHeap)**
- Adding a task: O(log n)
- Viewing the highest-priority task: O(1)
- Removing the highest-priority task: O(log n)
- Removing a task by ID: O(n), because the heap must search for the task before removing it.

**Hash Table (`TaskHashTable`)**
- Inserting a task: O(1) average case when collisions are limited; O(n) worst case.
- Searching for a task: O(1) average case when collisions are limited; O(n) worst case.
- Deleting a task: O(1) average case when collisions are limited; O(n) worst case.
- Displaying all tasks: O(n).

Because the hash table uses a fixed number of buckets without resizing, its performance can degrade as more tasks are added and collision chains grow.

Here, n represents the number of stored tasks.

### Tradeoffs
Using two data structures allows the application to handle two different operations efficiently. The heap organizes tasks by priority, while the hash table makes searching by ID convenient.

The tradeoff is that tasks must be maintained in both structures. When a task is completed or deleted, it must be removed from both.

### Limitations
- The hash table uses a fixed number of buckets and does not resize automatically.
- The application does not save tasks after it closes.
- Priority and due-date input validation is limited.
- Completed tasks are removed rather than stored in a completion history.
- The application is designed for console use and does not have a graphical interface.

## AI Use and Reflection
ChatGPT was used to create the test code and helped with simplifying the code in main.cpp. It also assisted in writing the README.md document and helped resolve an issue with the student tests not compiling.
Through this project, I gained a better understanding of how binary max heaps and hash tables can work together, and how to organize, test, and debug a multi-file C++ application.

## Sources and Credits
- **C++ Standard Library:** Used standard library features such as `std::vector`, `std::string`, `std::optional`, and `std::pair`.
- **ChatGPT (OpenAI):** Used for programming guidance, debugging assistance, and help developing tests and documentation.
