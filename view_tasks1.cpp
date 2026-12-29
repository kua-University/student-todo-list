#include <iostream>
#include <vector>
#include <string>
using namespace std;
// Function to view all tasks
void viewTasks(const vector<Task>& tasks) {
    if (tasks.empty()) {
        cout << "No tasks available!" << endl;
        return;
    }

    cout << "\n===== YOUR TASKS =====" << endl;

    for (int i = 0; i < tasks.size(); i++) {
        cout << "ID: " << tasks[i].id << endl;
        cout << "Task: " << tasks[i].name << endl;
        cout << "Status: ";

        if (tasks[i].completed) {
            cout << "Completed";
        } else {
            cout << "Not Completed";
        }

        cout << "\n--------------------" << endl;
    }
}
