#include <iostream>
#include <iomanip>
using namespace std;

struct Expense
{
    string category;
    float amount;
};

Expense expenses[1000];
int totalExpenses = 0;

// Function to add expense
void addExpense()
{
    cout << "Enter Expense Category: ";
    cin >> expenses[totalExpenses].category;

    cout << "Enter Amount: ";
    cin >> expenses[totalExpenses].amount;

    totalExpenses++;

    cout << "Expense Added Successfully...";
}

// Function to display expenses
void displayExpenses()
{
    if (totalExpenses == 0)
    {
        cout << "No Expenses Found..";
        return;
    }

    float total = 0;

    cout << "\n.......... Expense List...........\n";
    cout << left << setw(20) << "Category" << "Amount\n";
    cout << "...............................\n";

    for (int i = 0; i < totalExpenses; i++)
    {
        cout << left << setw(20) << expenses[i].category
             << expenses[i].amount << endl;

        total += expenses[i].amount;
    }

    cout << "...............................\n";
    cout << "Total Expense = " << total << endl;
}

// Function to search expense
void searchExpense()
{
    string name;
    bool found = false;

    cout << "\nEnter Category to Search: ";
    cin >> name;

    for (int i = 0; i < totalExpenses; i++)
    {
        if (expenses[i].category == name)
        {
            cout << "Category: " << expenses[i].category
                 << "  Amount: " << expenses[i].amount << endl;
            found = true;
        }
    }

    if (!found)
        cout << "Expense Not Found!\n";
}

// Main Function
int main()
{
    int choice;

    do
    {
        cout << "\n............Expense Tracker..........\n";
        cout << "1. Add Expense\n";
        cout << "2. Display Expenses\n";
        cout << "3. Search Expense\n";
        cout << "4. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            addExpense();
            break;

        case 2:
            displayExpenses();
            break;

        case 3:
            searchExpense();
            break;

        case 4:
            cout << "Thank You "<<endl;
            break;

        default:
            cout << "Invalid Choice"<<endl;
        }

    } while (choice = 4);

    return 0;
}