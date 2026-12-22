#include <iostream>
#include "Task.h"
#include "TaskHeap.h"
#include "TaskHashTable.h"

int main()
{
    TaskHeap taskHeap;
    TaskHashTable taskTable;

    int choice;

    do
    {
        std::cout << "\n===== Task Priority Manager =====\n";
        std::cout << "1. Add task\n";
        std::cout << "2. Display all tasks\n";
        std::cout << "3. View highest-priority task\n";
        std::cout << "4. Search for task by ID\n";
        std::cout << "5. Mark task as completed\n";
        std::cout << "6. Delete task\n";
        std::cout << "7. Exit\n";
        std::cout << "Enter your choice: ";

        std::cin >> choice;

        if(choice == 1)
        {
            Task newTask;

            std::cout << "Enter task ID: ";
            std::cin >> newTask.id;

            std::cin.ignore();

            std::cout << "Enter task description: ";
            std::getline(std::cin, newTask.description);

            std::cout << "Enter priority (1-5): ";
            std::cin >> newTask.priority;

            std::cout << "Enter due date (YYYY-MM-DD): ";
            std::cin >> newTask.dueDate;

            if(taskTable.insert(newTask))
            {
                taskHeap.addTask(newTask);
                std::cout << "Task added successfully!\n";
            }
            else
            {
                std::cout << "A task with that ID already exists.\n";
            }
        }
        else if(choice == 2)
        {
            std::vector<Task> allTasks = taskTable.getAllTasks();

            if(allTasks.empty())
            {
                std::cout << "There are no tasks to display.\n";
            }
            else
            {
                std::cout << "\n===== All Tasks =====\n";

                for(const auto& task : allTasks)
                {
                    std::cout << "ID: " << task.id << '\n';
                    std::cout << "Description: " << task.description << '\n';
                    std::cout << "Priority: " << task.priority << '\n';
                    std::cout << "Due Date: " << task.dueDate << "\n\n";
                }
            }
        }
        else if(choice == 3)
        {
            if(taskHeap.isEmpty())
            {
                std::cout << "There are no tasks available.\n";
            }
            else
            {
                const Task& topTask = taskHeap.getTop();

                std::cout << "\n===== Highest-Priority Task =====\n";
                std::cout << "ID: " << topTask.id << '\n';
                std::cout << "Description: " << topTask.description << '\n';
                std::cout << "Priority: " << topTask.priority << '\n';
                std::cout << "Due Date: " << topTask.dueDate << '\n';
            }
        }
        else if(choice == 4)
        {
            unsigned id;

            std::cout << "Enter task ID to search: ";
            std::cin >> id;

            auto result = taskTable.find(id);

            if(result.has_value())
            {
                std::cout << "\n===== Task Found =====\n";
                std::cout << "ID: " << result->id << '\n';
                std::cout << "Description: " << result->description << '\n';
                std::cout << "Priority: " << result->priority << '\n';
                std::cout << "Due Date: " << result->dueDate << '\n';
            }
            else
            {
                std::cout << "Task not found.\n";
            }
        }
        else if(choice == 5)
        {
            unsigned id;

            std::cout << "Enter task ID to mark as completed: ";
            std::cin >> id;

            if(taskTable.erase(id))
            {
                taskHeap.removeTask(id);
                std::cout << "Task marked as completed!\n";
            }
            else
            {
                std::cout << "Task not found.\n";
            }
        }
        else if(choice == 6)
        {
            unsigned id;

            std::cout << "Enter task ID to delete: ";
            std::cin >> id;

            if(taskTable.erase(id))
            {
                taskHeap.removeTask(id);
                std::cout << "Task deleted successfully!\n";
            }
            else
            {
                std::cout << "Task not found.\n";
            }
        }
        else if(choice != 7)
        {
            std::cout << "Invalid choice. Please select 1-7.\n";
        }
    }
    while(choice != 7);

    return 0;
}