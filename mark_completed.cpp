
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

// Function to display all tasks
void displayTasks(vector<Task>& tasks) {

    cout << "\n------ STUDENT TASK LIST ------" << endl;

    for (int i = 0; i < tasks.size(); i++) {

        cout << "ID: " << tasks[i].id << endl;
        cout << "Task: " << tasks[i].name << endl;

        if (tasks[i].completed == true) {
            cout << "Status: Completed" << endl;
        }
        else {
            cout << "Status: Not Completed" << endl;
        }

        cout << "------------------------------" << endl;
    }
}

int main() {

    // Sample tasks
    vector<Task> tasks = {
        {1, "Complete mathematics homework", false},
        {2, "Study programming", false},
        {3, "Prepare presentation", false}
    };

    int taskId;

    displayTasks(tasks);

    cout << "\nEnter the ID of the task you completed: ";
    cin >> taskId;

    markTaskAsCompleted(tasks, taskId);

    // Display updated task list
    displayTasks(tasks);

    return 0;
}
