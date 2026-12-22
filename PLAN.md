# Task Priority Manager Initial Plan
Pathway - B (Build an original project)

## Problem and Intended User
This project will provide a way to organize tasks and determine which ones have the highest priority.

The intended users are students, employees, and anyone who needs help managing multiple responsibilities.

## Core Features
- Add tasks with a unique ID, description, priority, and due date.
- Display all tasks.
- Determine which task should be completed next.
- Search for tasks by ID.
- Mark tasks as completed.
- Delete tasks that are no longer needed.

## Data Structures and Algorithms
This project will use two main data structures:
- **Binary Max Heap:** Used to organize tasks by priority so the highest priority tasks can be completed first.
- **Hash Table:** Used to store and search for tasks by their unique IDs.

Both data structures will be implemented manually rather than relying on the equivalent built-in C++ containers.

## Success Criteria
1. Users can add tasks with unique IDs, descriptions, priorities, and due dates.
2. The application correctly identifies the highest-priority task.
3. Users can search for tasks by ID.
4. Users can mark tasks as completed or delete them.

## Development Milestones
1. Create the Task structure and define its attributes.
2. Implement the hash table for storing and searching tasks.
3. Implement the binary max heap for priority scheduling.
4. Connect the data structures through a menu-driven application.
5. Write tests and verify the application works correctly.
6. Complete the README, complexity analysis, and demonstration materials.
