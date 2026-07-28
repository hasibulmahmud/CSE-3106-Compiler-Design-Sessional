#include <iostream>
#include <fstream>
#include <set>
#include <string>
#include <cctype>
using namespace std;

// Check data types
bool isDataType(string str)
{
    string types[] = {
        "int", "float", "double", "char", "bool", "long",
        "short", "string"};

    int n = sizeof(types) / sizeof(types[0]);

    for (int i = 0; i < n; i++)
    {
        if (str == types[i])
            return true;
    }
    return false;
}

int main()
{
    ifstream fin("Input.txt");

    if (!fin)
    {
        cout << "Cannot open Input.txt" << endl;
        return 1;
    }

    set<string> variables;
    string token;
    bool expectVariable = false;

    char ch;

    while (fin.get(ch))
    {

        if (isalnum(ch) || ch == '_')
        {
            token = ch;

            while (fin.get(ch) && (isalnum(ch) || ch == '_'))
                token += ch;

            if (isDataType(token))
            {
                expectVariable = true;
            }
            else if (expectVariable)
            {

                // Ignore function names
                while (isspace(ch))
                    if (!fin.get(ch))
                        break;

                if (ch != '(')
                    variables.insert(token);

                // Continue if multiple variables are declared
                while (ch != ';' && fin)
                {

                    if (ch == ',')
                    {

                        while (fin.get(ch) && isspace(ch))
                            ;

                        string var = "";

                        if (isalpha(ch) || ch == '_')
                        {

                            var += ch;

                            while (fin.get(ch) &&
                                   (isalnum(ch) || ch == '_'))
                                var += ch;

                            variables.insert(var);
                        }
                    }

                    if (!fin.get(ch))
                        break;
                }

                expectVariable = false;
            }

            if (!fin.eof())
                fin.unget();
        }
    }

    fin.close();

    cout << "Variables Found:\n\n";

    for (string v : variables)
    {
        cout << "Token : IDENTIFIER\tAttribute Value : " << v << endl;
    }

    return 0;
}