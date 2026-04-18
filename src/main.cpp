#include <iostream>
#include "../include/ExpenseManager.h"
#include "../include/Expense.h"

using namespace std;

int main() {
    ExpenseManager manager;
    manager.loadFromFile();

    int choice;

    while (true) {
        cout << "\n1. Add Expense\n";
        cout << "2. View Expenses\n";
        cout << "3. Total\n";
        cout << "4. Save\n";
        cout << "5. Exit\n";
        cout << "Choose: ";
        cin >> choice;

        if (choice == 1) {
            string name, category, date;
            double amount;

            cout << "Enter name: ";
            getline(cin >> ws, name);

            cout << "Enter category: ";
            getline(cin >> ws, category);

            cout << "Enter amount: ";
            cin >> amount;

            cout << "Enter date (YYYY-MM-DD): ";
            cin >> date;

            Expense e(name, category, amount, date);
            manager.addExpense(e);
        }

        else if (choice == 2) {
            manager.listExpenses();
        }

        else if (choice == 3) {
            cout << "Total: $" << manager.getTotal() << endl;
        }

        else if (choice == 4) {
            manager.saveToFile();
            cout << "Saved!\n";
        }

        else if (choice == 5) {
            manager.saveToFile();
            return 0;
        }

        else {
            cout << "Invalid choice\n";
        }
    }
}