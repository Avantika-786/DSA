/*

1        1
12      21
123    321
1234  4321
1234554321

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
    for (int j = 1; j <= i; j++)
      cout << j;
    for (int k = n - i; k > 0; k--)
      cout << " ";
    for (int l = n - i; l > 0; l--)
      cout << " ";
    for (int m = i; m >= 1; m--)
      cout << m;
    cout << endl;
  }
}