# C++ Expense Tracker CLI

A modular command-line expense tracker built with modern C++ and JSON-based persistence.

## Features

* Add, view, and manage expenses
* Category-based tracking
* Persistent storage using JSON
* Clean CLI interface
* Modular OOP design

## Tech Stack

* C++17
* STL (vector, map, file handling)
* nlohmann/json

## Project Structure

```
cpp-expense-tracker/
│
├── src/
├── include/
├── data/
└── README.md
```

## How to Run

### 1. Compile

```bash
clang++ src/*.cpp -Iinclude -o expense
```

### 2. Run

```bash
./expense
```

## Data Storage

Expenses are stored in:

```
data/expenses.json
```

## Design Highlights

* Separation of concerns (UI vs logic)
* Object-oriented structure (`Expense`, `ExpenseManager`)
* Robust file handling with JSON
* Extensible for analytics or UI integration

## Future Improvements

* Category analytics dashboard
* Monthly trends
* Web UI (Streamlit)
* Unit testing