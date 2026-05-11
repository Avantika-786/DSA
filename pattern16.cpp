/*

A
BB
CCC
DDDD
EEEEE

*/

#include <bits/stdc++.h>
using namespace std;

int main()
{
  int n;
  cin >> n;
  int k = 1;
  char ch = 'A';
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= i; j++)
    {
      cout << ch;
    }
    ch++;
    cout << endl;
  }
}