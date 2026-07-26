#include <iostream>
#include <fstream>
#include <set>
#include <cctype>
using namespace std;

// Check whether a word is a C++ keyword
bool isKeyword(string str) {
    string keywords[] = {
        "int","float","double","char","if","else","while","for",
        "return","void","main","using","namespace","include",
        "cout","cin","class","public","private","protected",
        "switch","case","break","continue","do","long","short",
        "bool","string","const","static","struct"
    };

    int n = sizeof(keywords) / sizeof(keywords[0]);

    for (int i = 0; i < n; i++) {
        if (str == keywords[i])
            return true;
    }

    return false;
}

int main() {
    ifstream fin("input.cpp");

    if (!fin) {
        cout << "Cannot open input.cpp" << endl;
        return 1;
    }

    char ch;
    set<string> variables;

    while (fin.get(ch)) {

        // Identifier starts with letter or _
        if (isalpha(ch) || ch == '_') {

            string word = "";

            while (isalnum(ch) || ch == '_') {
                word += ch;

                if (!fin.get(ch))
                    break;
            }

            // Ignore keywords
            if (!isKeyword(word))
                variables.insert(word);

            if (!fin.eof())
                fin.unget();
        }
    }

    fin.close();

    cout << "Variables (Identifiers) Found:\n\n";

    for (string var : variables) {
        cout << "Token : IDENTIFIER\tAttribute Value : " << var << endl;
    }

    return 0;
}