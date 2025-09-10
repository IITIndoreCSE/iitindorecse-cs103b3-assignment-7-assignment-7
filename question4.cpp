#include <bits/stdc++.h>
using namespace std;

// -------------------------
// Define your structure here
// -------------------------
struct Book {
    // TODO: Add members: id, title, author, price
};

// -------------------------
// Implement input processing
// -------------------------
void processInput(ifstream &fin, vector<Book> &books, string &searchTitle) {
    // TODO:
    // 1. Read number of books n
    // 2. Read n books: id, title, author, price
    // 3. Read the title to search (searchTitle)
}

// -------------------------
// Implement operations
// -------------------------
void performOperations(ofstream &fout, vector<Book> &books, const string &searchTitle) {
    // TODO:
    // 1. Search for the book with title == searchTitle
    //    Print "Found: <title> by <author>" if found, else "Book not found"
    // 2. Find the most expensive book
    //    Print "Most Expensive: <title> Price: <price>"
    // 3. Sort books by price in ascending order
    //    Print "Sorted Books:" followed by "<title> (<price>)" for each book
}

// -------------------------
// Main driver (DO NOT CHANGE)
// -------------------------
int main() {
    ifstream fin("test_data/input4.txt");
    ofstream fout("test_data/output4.txt");

    vector<Book> books;
    string searchTitle;

    processInput(fin, books, searchTitle);
    performOperations(fout, books, searchTitle);

    return 0;
}
