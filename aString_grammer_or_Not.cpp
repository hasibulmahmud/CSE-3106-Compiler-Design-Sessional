#include <iostream>
#include <string>
using namespace std;

bool checkGrammar(string str)
{
    int i = 0;
    int n = str.length();

    // At least one 'a'
    while (i < n && str[i] == 'a')
        i++;

    if (i == 0)
        return false;

    // At least one 'b'
    int j = i;
    while (j < n && str[j] == 'b')
        j++;

    if (j == i)
        return false;

    // No extra characters
    return (j == n);
}

int main()
{
    string str;
    cout << "Enter string: ";
    cin >> str;

    if (checkGrammar(str))
        cout << "String belongs to the grammar.";
    else
        cout << "String does NOT belong to the grammar.";

    return 0;
}