#include <iostream>
#include <stack>
#include <string>
#include <cctype>
using namespace std;

// Returns precedence of operators
int precedence(char op)
{
  if (op == '+' || op == '-')
    return 1;
  if (op == '*' || op == '/')
    return 2;
  return 0;
}

int main()
{
  string expr;

  cout << "Enter infix expressions terminated by semicolon (;):\n";
  getline(cin, expr);

  stack<char> st;
  string postfix = "";

  for (char ch : expr)
  {

    // Ignore spaces
    if (ch == ' ')
      continue;

    // End of one expression
    if (ch == ';')
    {

      while (!st.empty())
      {
        postfix += st.top();
        st.pop();
      }

      cout << "Postfix : " << postfix << endl;

      postfix = "";
      continue;
    }

    // Operand
    if (isalnum(ch))
    {
      postfix += ch;
    }

    // Left parenthesis
    else if (ch == '(')
    {
      st.push(ch);
    }

    // Right parenthesis
    else if (ch == ')')
    {

      while (!st.empty() && st.top() != '(')
      {
        postfix += st.top();
        st.pop();
      }

      if (!st.empty())
        st.pop();
    }

    // Operator
    else
    {

      while (!st.empty() &&
             precedence(st.top()) >= precedence(ch))
      {

        postfix += st.top();
        st.pop();
      }

      st.push(ch);
    }
  }

  return 0;
}