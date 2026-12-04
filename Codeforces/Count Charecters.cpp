#include <bits/stdc++.h>
using namespace std;

int main() {
    ifstream infile("input.txt");

    if (!infile.is_open()) {
        cerr << "Error: Could not open input.txt" << endl;
        return 1;
    }

    string line;
    int lineNumber = 1;

    while (getline(infile, line)) {
        // Count all characters in the line, including spaces
        // Note: newline '\n' is NOT included by getline
        int charCount = line.length();

        cout << "Line " << lineNumber << ": " << charCount << " characters" << endl;
        lineNumber++;
    }

    infile.close();
    return 0;
}
