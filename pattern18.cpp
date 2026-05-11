/*

E
D E
C D E
B C D E
A B C D E

*/

#include <bits/stdc++.h>
using namespace std;

int main()
{
  int n;
  cin >> n;
  int k = 1;

  for (int i = 0; i < n; i++)
  {
    char start = 'A' + (n - 1 - i);
    for (char ch = start; ch <= 'A' + n - 1; ch++)
    {
      cout << ch << " ";
    }
    cout << endl;
  }
}