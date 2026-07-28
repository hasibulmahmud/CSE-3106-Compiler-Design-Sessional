#include <iostream>
#include <fstream>
#include <set>
#include <cctype>
using namespace std;

// Function to check whether a word is a C++ keyword
bool isKeyword(string str) {
    string keywords[] = {
        "int", "float", "double", "char", "if", "else", "while",
        "for", "return", "void", "main", "using", "namespace",
        "include", "cout", "cin", "class", "public", "private",
        "protected", "switch", "case", "break", "continue",
        "do", "long", "short", "bool", "string", "const",
        "static", "struct"
    };

    int n = sizeof(keywords) / sizeof(keywords[0]);

    for (int i = 0; i < n; i++) {
        if (str == keywords[i])
            return true;
    }
    return false;
}

int main() {
    ifstream fin("Input.cpp");

    if (!fin) {
        cout << "Cannot open input.cpp" << endl;
        return 1;
    }

    char ch;
    set<string> foundKeywords;

    while (fin.get(ch)) {

        // Read words starting with a letter or underscore
        if (isalpha(ch) || ch == '_') {

            string word = "";

            while (isalnum(ch) || ch == '_') {
                word += ch;

                if (!fin.get(ch))
                    break;
            }

            if (isKeyword(word))
                foundKeywords.insert(word);

            if (!fin.eof())
                fin.unget();
        }
    }

    fin.close();

    cout << "Keywords Found:\n\n";

    for (string key : foundKeywords) {
        cout << "Token : KEYWORD\tAttribute Value : " << key << endl;
    }

    return 0;
}