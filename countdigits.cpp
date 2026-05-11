/*
Count all Digits of a Number

You are given an integer n. You need to return the number of digits in the number.
The number will have no leading zeroes, except when the number is 0 itself.
*/
#include <bits/stdc++.h>
using namespace std;
int main()
{
  int num, rem;
  cin >> num;
  int count = 0;
  while (num != 0)
  {
    num = num / 10;
    count++;
  }
  cout << count;

  return 0;
}