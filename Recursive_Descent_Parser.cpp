#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string input;
int pos = 0;

// Function declarations
bool E();
bool EPrime();
bool T();
bool TPrime();
bool F();

// E -> T E'
bool E()
{
  if (T())
    return EPrime();
  return false;
}

// E' -> + T E' | ε
bool EPrime()
{
  if (input[pos] == '+')
  {
    pos++;
    if (T())
      return EPrime();
    return false;
  }
  return true; // ε
}

// T -> F T'
bool T()
{
  if (F())
    return TPrime();
  return false;
}

// T' -> * F T' | ε
bool TPrime()
{
  if (input[pos] == '*')
  {
    pos++;
    if (F())
      return TPrime();
    return false;
  }
  return true; // ε
}

// F -> (E) | id
bool F()
{
  if (input[pos] == '(')
  {
    pos++;

    if (E())
    {
      if (input[pos] == ')')
      {
        pos++;
        return true;
      }
    }
    return false;
  }

  else if (islower(input[pos]))
  { // id
    pos++;
    return true;
  }

  return false;
}

int main()
{

  cout << "Enter Expression: ";
  cin >> input;

  if (E() && pos == input.length())
    cout << "String Accepted." << endl;
  else
    cout << "String Rejected." << endl;

  return 0;
}