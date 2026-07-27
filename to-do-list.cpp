#include <iostream>
#include <fstream>
#include <vector>
#include <sstream>
using namespace std;

    struct Task
{
    string title;
    bool completed;
};
vector<Task> tasks;

// Load tasks from file
void loadTasks()
{
    tasks.clear();
    ifstream file("tasks.txt");

    if (!file)
        return;

    string line;

    while (getline(file, line))
    {
        stringstream ss(line);
        string status, title;

        getline(ss, status, '|');
        getline(ss, title);

        Task t;
        t.completed = (status == "1");
        t.title = title;

        tasks.push_back(t);
    }

    file.close();
}

// Save tasks to file
void saveTasks()
{
    ofstream file("tasks.txt");

    for (int i = 0; i < tasks.size(); i++)
    {
        file << tasks[i].completed << "|" << tasks[i].title << endl;
    }

    file.close();
}

// Add Task
void addTask()
{
    Task t;

    cin.ignore();
    cout << "Enter Task: ";
    getline(cin, t.title);

    t.completed = false;
    tasks.push_back(t);

    saveTasks();

    cout << "Task Added Successfully!\n";
}

// View Tasks
void viewTasks()
{
    if (tasks.empty())
    {
        cout << "\nNo Tasks Available.\n";
        return;
    }

    cout << " TO-DO LIST\n";

    for (int i = 0; i < tasks.size(); i++)
    {
        cout << i + 1 << ". ";

        if (tasks[i].completed)
            cout << "[Completed] ";
        else
            cout << "[Pending]   ";

        cout << tasks[i].title << endl;
    }
}

// Mark Task Completed
void markCompleted()
{
    if (tasks.empty())
    {
        cout << "No Tasks Available.\n";
        return;
    }

    viewTasks();

    int n;
    cout << "\nEnter Task Number to Mark Completed: ";
    cin >> n;

    if (n >= 1 && n <= tasks.size())
    {
        tasks[n - 1].completed = true;
        saveTasks();
        cout << "Task Marked as Completed!\n";
    }
    else
    {
        cout << "Invalid Task Number!\n";
    }
}

// Delete Task
void deleteTask()
{
    if (tasks.empty())
    {
        cout << "No Tasks Available.\n";
        return;
    }

    viewTasks();

    int n;
    cout << "\nEnter Task Number to Delete: ";
    cin >> n;

    if (n >= 1 && n <= tasks.size())
    {
        tasks.erase(tasks.begin() + n - 1);
        saveTasks();
        cout << "Task Deleted Successfully!\n";
    }
    else
    {
        cout << "Invalid Task Number!\n";
    }
}

int main()
{
    loadTasks();

    int choice;

    do
    {
        cout << "TO-DO LIST\n";
        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Mark Task asCompleted\n";
        cout << "4. Delete Task\n";
        cout << "5. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            addTask();
            break;

        case 2:
            viewTasks();
            break;

        case 3:
            markCompleted();
            break;

        case 4:
            deleteTask();
            break;

        case 5:
            cout << "Tasks Saved. Goodbye!\n";
            break;

        default:
            cout << "Invalid Choice!\n";
        }

    } while (choice != 5);

    return 0;
}