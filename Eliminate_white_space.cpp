#include <iostream>
#include <fstream>
#include <cctype>
#include <string>
using namespace std;

int main() {
    ifstream fin("input.txt");
    ofstream fout("output.txt");

    if (!fin) {
        cout << "Cannot open input file!" << endl;
        return 1;
    }

    char ch;
    string number = "";

    cout << "Numbers found: ";

    while (fin.get(ch)) {
        // Remove white spaces
        if (!isspace(ch))
            fout << ch;

        // Collect numbers
        if (isdigit(ch) || (ch == '.' && !number.empty())) {
            number += ch;
        }
        else {
            if (!number.empty()) {
                cout << number << " ";
                number = "";
            }
        }
    }

    // Print last number if exists
    if (!number.empty())
        cout << number;

    cout << endl;

    fin.close();
    fout.close();

    cout << "White spaces removed successfully." << endl;
    cout << "Output saved in output.txt" << endl;

    return 0;
}