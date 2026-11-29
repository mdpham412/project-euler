#include <bits/stdc++.h>

using namespace std;

int factorials[10] = {1, 1, 2, 6, 24, 120, 720, 5040, 40320, 362880};

int decompose(int n) {
  int res = 0;

  while (n > 0) {
    res += factorials[n % 10];
    n /= 10;
  }

  return res;
}

int main() {
  int sum = 0;

  for (int i = 3; i <= 2540160; i++) {
    if (decompose(i) == i) {
      sum += i;
    }
  }
  cout << sum;
}
