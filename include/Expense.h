#pragma once
#include <string>

class Expense {
public:
    std::string name;
    std::string category;
    double amount;
    std::string date;

    Expense(std::string n, std::string c, double a, std::string d);
};