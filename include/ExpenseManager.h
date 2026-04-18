#pragma once
#include <vector>
#include "Expense.h"

class ExpenseManager {
private:
    std::vector<Expense> expenses;

public:
    void addExpense(const Expense& e);
    void listExpenses() const;
    double getTotal() const;

    void saveToFile();
    void loadFromFile();

    void filterByCategory(const std::string& category) const;
};