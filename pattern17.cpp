/*

    A
   ABA
  ABCBA
 ABCDCBA
ABCDEDCBA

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
    char ch1 = 'A';
    for (int m = 1; m <= n - i; m++)
      cout << " ";
    for (int j = 1; j <= i; j++)
    {
      cout << ch;
      ch++;
    }
    for (int k = 1; k < i; k++)
    {
      cout << ch1;
      ch1++;
    }
    cout << endl;
  }
}