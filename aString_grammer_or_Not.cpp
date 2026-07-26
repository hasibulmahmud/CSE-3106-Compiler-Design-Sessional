#include <iostream>
#include <string>
using namespace std;

bool checkGrammar(string str) {
    int i = 0;
    int j = str.length() - 1;

    while (i < j) {
        if (str[i] == 'a' && str[j] == 'b') {
            i++;
            j--;
        } else {
            return false;
        }
    }

    // Valid only if all characters are matched
    if (i > j)
        return true;

    return false;
}

int main() {
    string str;

    cout << "Enter a string: ";
    cin >> str;

    if (checkGrammar(str))
        cout << "String belongs to the grammar." << endl;
    else
        cout << "String does NOT belong to the grammar." << endl;

    return 0;
}