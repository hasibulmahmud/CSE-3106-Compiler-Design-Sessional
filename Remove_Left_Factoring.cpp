#include <iostream>
#include <string>
using namespace std;

int main()
{
  string lhs, p1, p2;

  cout << "Enter Left Hand Side (Non-terminal): ";
  cin >> lhs;

  cout << "Enter Production 1: ";
  cin >> p1;

  cout << "Enter Production 2: ";
  cin >> p2;

  // Find common prefix
  string prefix = "";
  int i = 0;

  while (i < p1.length() && i < p2.length() && p1[i] == p2[i])
  {
    prefix += p1[i];
    i++;
  }

  if (prefix == "")
  {
    cout << "\nNo Left Factoring Required.\n";
  }
  else
  {
    cout << "\nGrammar After Removing Left Factoring:\n";
    cout << lhs << " -> " << prefix << lhs << "'" << endl;

    cout << lhs << "' -> ";

    if (i == p1.length())
      cout << "ε";
    else
      cout << p1.substr(i);

    cout << " | ";

    if (i == p2.length())
      cout << "ε";
    else
      cout << p2.substr(i);

    cout << endl;
  }

  return 0;
}