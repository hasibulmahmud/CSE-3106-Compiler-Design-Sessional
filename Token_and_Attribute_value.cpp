#include <iostream>
#include <fstream>
#include <vector>
#include <cctype>
using namespace std;

int main()
{
  ifstream fin("Input.cpp");

  if (!fin)
  {
    cout << "Error: Cannot open input.txt" << endl;
    return 1;
  }

  char ch;
  string sourceWithoutSpaces = "";
  vector<string> numbers;

  while (fin.get(ch))
  {

    // Remove white spaces
    if (!isspace(ch))
      sourceWithoutSpaces += ch;

    // Collect numbers
    if (isdigit(ch))
    {
      string num = "";

      while (isdigit(ch) || ch == '.')
      {
        num += ch;

        if (!fin.get(ch))
          break;
      }

      numbers.push_back(num);

      // Put back the non-number character
      if (!fin.eof())
        fin.unget();
    }
  }

  fin.close();

  cout << "===== Source Program Without White Spaces =====\n";
  cout << sourceWithoutSpaces << endl;

  cout << "\n===== Number Tokens =====\n";

  for (int i = 0; i < numbers.size(); i++)
  {
    cout << "Token : NUMBER"
         << "\tAttribute Value : "
         << numbers[i] << endl;
  }

  return 0;
}