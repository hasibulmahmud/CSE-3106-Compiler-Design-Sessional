#include <iostream>
#include <string>
using namespace std;

int main()
{
  string input, st = "";
  int i = 0;

  cout << "Enter input string: ";
  cin >> input;

  cout << "\nStack\t\tInput\t\tAction\n";
  cout << "--------------------------------------------\n";

  while (i < input.length())
  {

    // SHIFT
    st += input[i];
    i++;

    cout << st << "\t\t" << input.substr(i)
         << "\t\tShift\n";

    bool reduced = true;

    while (reduced)
    {
      reduced = false;

      // id -> E (single lowercase letter)
      for (int j = 0; j < st.length(); j++)
      {
        if (st[j] >= 'a' && st[j] <= 'z')
        {
          st.replace(j, 1, "E");

          cout << st << "\t\t" << input.substr(i)
               << "\t\tReduce: id->E\n";

          reduced = true;
          break;
        }
      }

      // (E) -> E
      size_t pos = st.find("(E)");
      if (pos != string::npos)
      {
        st.replace(pos, 3, "E");

        cout << st << "\t\t" << input.substr(i)
             << "\t\tReduce: (E)->E\n";

        reduced = true;
      }

      // E*E -> E
      pos = st.find("E*E");
      if (pos != string::npos)
      {
        st.replace(pos, 3, "E");

        cout << st << "\t\t" << input.substr(i)
             << "\t\tReduce: E*E->E\n";

        reduced = true;
      }

      // E+E -> E
      pos = st.find("E+E");
      if (pos != string::npos)
      {
        st.replace(pos, 3, "E");

        cout << st << "\t\t" << input.substr(i)
             << "\t\tReduce: E+E->E\n";

        reduced = true;
      }
    }
  }

  if (st == "E")
    cout << "\nString Accepted.\n";
  else
    cout << "\nString Rejected.\n";

  return 0;
}