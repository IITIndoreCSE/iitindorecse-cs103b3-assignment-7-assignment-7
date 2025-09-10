#include <bits/stdc++.h>
using namespace std;

// -------------------------
// Define your structure here
// -------------------------
struct Complex {
    // TODO: Add members: real, imag
};

// -------------------------
// Implement operations
// -------------------------
Complex add(Complex a, Complex b) {
    // TODO: Return the sum of a and b
}

Complex sub(Complex a, Complex b) {
    // TODO: Return the difference of a and b
}

// -------------------------
// Implement input processing
// -------------------------
void processInput(ifstream &fin, vector<Complex> &arr) {
    // TODO: Read number of complex numbers n
    //       Then read n complex numbers (real and imag)
    //       Store them in arr vector
}

// -------------------------
// Perform calculations
// -------------------------
void performOperations(ofstream &fout, vector<Complex> &arr) {
    // TODO: Calculate sum and difference of all complex numbers
    //       Use add() and sub() functions
    //       Print results using the format below:
    /*
        Sum: <real> + <imag>i
        Diff: <real> + <imag>i
    */
}

// -------------------------
// Main driver (DO NOT CHANGE)
// -------------------------
int main() {
    ifstream fin("test_data/input2.txt");
    ofstream fout("test_data/output2.txt");

    vector<Complex> arr;

    processInput(fin, arr);
    performOperations(fout, arr);

    return 0;
}
