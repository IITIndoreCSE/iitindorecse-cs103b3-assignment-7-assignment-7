#include <bits/stdc++.h>
using namespace std;

// -------------------------
// Define your structure here
// -------------------------
struct Cricketer {
    // TODO: Add members: name, matches, runs[]
};

// -------------------------
// Implement input processing
// -------------------------
void processInput(ifstream &fin, vector<Cricketer> &players) {
    // TODO:
    // 1. Read number of players n
    // 2. For each player, read: name, matches, runs[]
    // 3. Store them in players vector
}

// -------------------------
// Implement operations
// -------------------------
void performOperations(ofstream &fout, vector<Cricketer> &players) {
    // TODO:
    // 1. For each player, calculate average runs
    //    Print "<name> Avg: <average>"
    // 2. Find the player with the highest average
    //    Print "Best Player: <name> with Avg <average>"
}

// -------------------------
// Main driver (DO NOT CHANGE)
// -------------------------
int main() {
    ifstream fin("test_data/input6.txt");
    ofstream fout("test_data/output6.txt");

    vector<Cricketer> players;

    processInput(fin, players);
    performOperations(fout, players);

    return 0;
}
