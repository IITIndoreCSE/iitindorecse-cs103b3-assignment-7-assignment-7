#include <bits/stdc++.h>
using namespace std;

// -------------------------
// Define your structure here
// -------------------------
struct Employee {
    // TODO: Add members: id, name, department, salary
};

// -------------------------
// Implement input processing
// -------------------------
void processInput(ifstream &fin, vector<Employee> &employees) {
    // TODO:
    // 1. Read number of employees n
    // 2. Read n employees: id, name, department, salary
    // 3. Store them in employees vector
}

// -------------------------
// Implement operations
// -------------------------
void performOperations(ofstream &fout, vector<Employee> &employees) {
    // TODO:
    // 1. Calculate total salary per department
    //    Print "Department-wise Salary:" followed by "<department>: <total salary>"
    // 2. Find highest paid employee
    //    Print "Highest Paid: <name> (<salary>)"
    // 3. Sort employees by salary in descending order
    //    Print "Sorted by Salary:" followed by "<name> <salary>" for each employee
}

// -------------------------
// Main driver (DO NOT CHANGE)
// -------------------------
int main() {
    ifstream fin("test_data/input5.txt");
    ofstream fout("test_data/output5.txt");

    vector<Employee> employees;

    processInput(fin, employees);
    performOperations(fout, employees);

    return 0;
}
