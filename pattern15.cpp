/*

ABCDE
ABCD
ABC
AB
A

*/

#include <bits/stdc++.h>
using namespace std;

int main()
{
  int n;
  cin >> n;
  int k = 1;

  for (int i = 1; i <= n; i++)
  {
    char ch = 'A';
    for (int j = i; j <= n; j++)
    {
      cout << ch;
      ch++;
    }
    cout << endl;
  }
}