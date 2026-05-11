/*
Reverse a Number
You are given an integer n. Return the integer formed by placing the digits of n in reverse order.
*/

#include <bits/stdc++.h>
using namespace std;
int main()
{
  int num, rem, ans = 0;
  cin >> num;
  int count = 0;
  while (num != 0)
  {
    rem = num % 10;
    if (ans == 0)
      ans = (ans * 1) + rem;
    else
      ans = (ans * 10) + rem;
    num = num / 10;
  }
  cout << ans;

  return 0;
}