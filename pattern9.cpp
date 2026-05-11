/*

    *
   ***
  *****
 *******
*********
*********
 *******
  *****
   ***
    *

*/

#include <bits/stdc++.h>
using namespace std;

int main()
{
  int n;
  cin >> n;
  int dou = n * n;
  for (int i = 1; i <= n; i++)
  {
    for (int j = n - i; j > 0; j--)
    {
      cout << " ";
    }
    for (int k = 1; k <= i; k++)
    {
      cout << "*";
    }
    for (int l = 0; l < i - 1; l++)
    {
      cout << "*";
    }
    cout << endl;
  }
  for (int i = 1; i <= n; i++)
  {
    for (int k = i - 1; k > 0; k--)
    {
      cout << " ";
    }
    for (int j = n; j >= i; j--)
    {
      cout << "*";
    }
    for (int l = n - i; l >= 1; l--)
    {
      cout << "*";
    }
    cout << endl;
  }
}