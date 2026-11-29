#include <bits/stdc++.h>

using namespace std;

int calc(int a) {
  int sum = 0, curDigit;

  while (a > 0) {
    curDigit = a % 10;
    sum += curDigit * curDigit * curDigit * curDigit * curDigit;
    a /= 10;
  }
  return sum;
}

int main() {
  int res = 0;

  for (int i = 2; i <= 354294; i++) {
    if (i == calc(i)) {
      res += i;
    }
  }

  cout << res;
}
