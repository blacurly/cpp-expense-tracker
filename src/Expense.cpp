#include "../include/Expense.h"

Expense::Expense(std::string n, std::string c, double a, std::string d)
    : name(n), category(c), amount(a), date(d) {}