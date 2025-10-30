#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Task {
    string title;
    bool done;
};

int main() {
    vector<Task> tasks;
    int choice;

    while (true) {
        cout << "\n==== Task Manager ====\n";
        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Mark Task as Done\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            Task t;
            cout << "Enter task title: ";
            cin.ignore();
            getline(cin, t.title);
            t.done = false;
            tasks.push_back(t);
            cout << "✅ Task Added!\n";
        }
        else if (choice == 2) {
            if (tasks.empty()) cout << "No tasks available!\n";
            else {
                cout << "\nYour Tasks:\n";
                for (int i = 0; i < tasks.size(); i++) {
                    cout << i+1 << ". " << tasks[i].title
                         << (tasks[i].done ? " ✅" : " ❌") << "\n";
                }
            }
        }
        else if (choice == 3) {
            cout << "Enter task number to mark done: ";
            int n; cin >> n;
            if (n > 0 && n <= tasks.size()) {
                tasks[n-1].done = true;
                cout << "✅ Task completed\n";
            } else cout << "Invalid task number!\n";
        }
        else if (choice == 4) {
            cout << "Exiting... Bye!\n";
            break;
        }
        else {
            cout << "Invalid choice! Try again.\n";
        }
    }

    return 0;
}
