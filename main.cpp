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

// ADD main() HERE
int main() {
    vector<Task> tasks;
    int nextId = 1;

    addTask(tasks, nextId);

    return 0;
}