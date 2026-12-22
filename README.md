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

**Binary Max Heap (`TaskHeap`)**
- Stores tasks according to their priority.
- Tasks with higher numeric priorities appear first.
- If priorities are equal, the earlier due date comes first.
- If both priority and due date are equal, the smaller task ID comes first.
- Supports adding tasks, viewing the highest-priority task, and removing tasks.

**Hash Table (`TaskHashTable`)**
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

```bash
g++ -std=c++23 -Wall -Wextra -pedantic main.cpp TaskHeap.cpp TaskHashTable.cpp -o TaskManager
```

### Run the Application
On Windows PowerShell:

```powershell
.\TaskManager.exe
```

The application will display a menu where users can add, display, search, complete, and delete tasks.
