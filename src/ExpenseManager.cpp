#include "../include/ExpenseManager.h"
#include "../include/json.hpp"
#include <iostream>
#include <fstream>

using namespace std;
using json = nlohmann::json;

void ExpenseManager::addExpense(const Expense& e) {
    expenses.push_back(e);
}

void ExpenseManager::listExpenses() const {
    if (expenses.empty()) {
        cout << "No expenses yet.\n";
        return;
    }

    cout << "\n--- Expenses ---\n";
    for (const auto& e : expenses) {
        cout << e.name << " | "
             << e.category << " | $"
             << e.amount << " | "
             << e.date << endl;
    }
}

double ExpenseManager::getTotal() const {
    double total = 0;
    for (const auto& e : expenses) {
        total += e.amount;
    }
    return total;
}

void ExpenseManager::filterByCategory(const string& category) const {
    for (const auto& e : expenses) {
        if (e.category == category) {
            cout << e.name << " - $" << e.amount << endl;
        }
    }
}

void ExpenseManager::saveToFile() {
    json j;

    for (const auto& e : expenses) {
        j.push_back({
            {"name", e.name},
            {"category", e.category},
            {"amount", e.amount},
            {"date", e.date}
        });
    }

    ofstream file("data/expenses.json");
    file << j.dump(4);
}

void ExpenseManager::loadFromFile() {
    ifstream file("data/expenses.json");

    if (!file.is_open()) return;

    json j;
    file >> j;

    for (auto& item : j) {
        expenses.emplace_back(
            item["name"],
            item["category"],
            item["amount"],
            item["date"]
        );
    }
}