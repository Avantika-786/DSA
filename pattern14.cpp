/*

A
AB
ABC
ABCD
ABCDE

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
    for (int j = 1; j <= i; j++)
    {
      cout << ch;
      ch++;
    }
    cout << endl;
  }
}