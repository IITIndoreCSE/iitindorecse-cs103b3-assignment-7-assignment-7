#include <bits/stdc++.h>
using namespace std;

// -------------------------
// Define your structure here
// -------------------------
struct Student {
    // TODO: Add members: rollNo, name, marks[5]
};

// -------------------------
// Implement input processing
// -------------------------
void processInput(ifstream &fin, vector<Student> &students) {
    // TODO: Read the number of students n
    //       Then read n students: rollNo, name, 5 marks
    //       Store them in the students vector
}

// -------------------------
// Implement operation logic
// -------------------------
void performOperations(ofstream &fout, vector<Student> &students) {
    // TODO: For each student:
    //       1. Calculate total marks
    //       2. Calculate average
    //       3. Determine topper
    //       4. Output each student's result using the format below
    /*
        Roll: 101 Name: Alice Total: 433 Avg: 86.6
        Roll: 102 Name: Bob Total: 358 Avg: 71.6
        Roll: 103 Name: Charlie Total: 450 Avg: 90

        Topper: Charlie (Roll 103) with Total 450
    */
}

// -------------------------
// Main driver (DO NOT CHANGE)
// -------------------------
int main() {
    ifstream fin("test_data/input1.txt");
    ofstream fout("test_data/output1.txt");

    vector<Student> students;

    processInput(fin, students);
    performOperations(fout, students);

    return 0;
}
