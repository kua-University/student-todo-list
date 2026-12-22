#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Structure to store task information
struct Task {
    int id;
    string name;
    bool completed;
};

// Function to add a task
void addTask(vector<Task>& tasks, int& nextId) {
    string taskName;

    cout << "Enter task name: ";
    getline(cin, taskName);

    if (taskName.empty()) {
        cout << "Task name cannot be empty!" << endl;
        return;
    }

    tasks.push_back({nextId, taskName, false});

    cout << "Task added successfully!" << endl;
    nextId++;
}

// Function to edit a task
void editTask(vector<Task>& tasks) {
    int taskId;

    cout << "Enter the ID of the task you want to edit: ";
    cin >> taskId;
    cin.ignore();

    for (int i = 0; i < tasks.size(); i++) {
        if (tasks[i].id == taskId) {
            string newName;

            cout << "Enter the new task name: ";
            getline(cin, newName);

            if (newName.empty()) {
                cout << "Task name cannot be empty!" << endl;
                return;
            }

            tasks[i].name = newName;

            cout << "Task updated successfully!" << endl;
            return;
        }
    }

    cout << "Task not found!" << endl;
}

// Function to delete a task
void deleteTask(vector<Task>& tasks) {
    int taskId;

    cout << "Enter the ID of the task you want to delete: ";
    cin >> taskId;

    for (int i = 0; i < tasks.size(); i++) {
        if (tasks[i].id == taskId) {
            tasks.erase(tasks.begin() + i);

            cout << "Task deleted successfully!" << endl;
            return;
        }
    }

    cout << "Task not found!" << endl;
}

// Function to view all tasks
void viewTasks(const vector<Task>& tasks) {
    if (tasks.empty()) {
        cout << "No tasks available!" << endl;
        return;
    }

    cout << "\n===== All Tasks =====" << endl;

    for (int i = 0; i < tasks.size(); i++) {
        cout << "Task ID: " << tasks[i].id << endl;
        cout << "Task Name: " << tasks[i].name << endl;

        cout << "Status: "
             << (tasks[i].completed ? "Completed" : "Not Completed")
             << endl;

        cout << "--------------------" << endl;
    }
}

// Function to search for a task
void searchTask(vector<Task>& tasks) {
    string searchName;
    bool found = false;

    cout << "Enter the task name to search: ";
    getline(cin, searchName);

    for (int i = 0; i < tasks.size(); i++) {
        if (tasks[i].name.find(searchName) != string::npos) {
            cout << "\nTask found!" << endl;
            cout << "Task ID: " << tasks[i].id << endl;
            cout << "Task Name: " << tasks[i].name << endl;

            cout << "Status: "
                 << (tasks[i].completed ? "Completed" : "Not Completed")
                 << endl;

            found = true;
        }
    }

    if (!found) {
        cout << "Task not found!" << endl;
    }
}

// Function to mark a task as completed
void markTaskAsCompleted(vector<Task>& tasks, int taskId) {
    for (int i = 0; i < tasks.size(); i++) {

        if (tasks[i].id == taskId) {

            if (tasks[i].completed == true) {
                cout << "This task is already completed." << endl;
            }
            else {
                tasks[i].completed = true;
                cout << "Task marked as completed successfully!" << endl;
            }

            return;
        }
    }

    cout << "Task not found. Please enter a valid task ID." << endl;
}

// Main function
int main() {
    vector<Task> tasks;
    int nextId = 1;
    int taskId;

    // Add a task
    addTask(tasks, nextId);

    // Edit a task
    editTask(tasks);

    // Mark a task as completed
    cout << "\nEnter the ID of the task to mark as completed: ";
    cin >> taskId;
    cin.ignore();

    markTaskAsCompleted(tasks, taskId);

    // View all tasks
    viewTasks(tasks);

    // Search for a task
    searchTask(tasks);

    // Delete a task
    deleteTask(tasks);

    // Display final task list
    cout << "\n===== Final Task List =====" << endl;
    viewTasks(tasks);

    return 0;
}