#include <bits/stdc++.h>
using namespace std;

// -------------------------
// Define your structure here
// -------------------------
struct BankAccount {
    // TODO: Add members: accNo, name, balance
};

// -------------------------
// Implement input processing
// -------------------------
void processInput(ifstream &fin, vector<BankAccount> &accounts) {
    // TODO: Read the number of accounts n
    //       Then read n accounts: accNo, name, balance
    //       Store them in accounts vector
}

// -------------------------
// Implement operations
// -------------------------
void performOperations(ifstream &fin, vector<BankAccount> &accounts) {
    // TODO: Read accId, choice, amount from file
    //       choice=1 -> deposit
    //       choice=2 -> withdraw (if sufficient balance)
    //       Update the corresponding account balance
}

// -------------------------
// Main driver (DO NOT CHANGE)
// -------------------------
int main() {
    ifstream fin("test_data/input3.txt");
    ofstream fout("test_data/output3.txt");

    vector<BankAccount> accounts;

    processInput(fin, accounts);
    performOperations(fin, accounts);

    // Display all accounts (output formatting provided)
    for(int i=0; i<accounts.size(); i++){
        fout << accounts[i].accNo << " "
             << accounts[i].name << " "
             << accounts[i].balance << "\n";
    }

    return 0;
}
