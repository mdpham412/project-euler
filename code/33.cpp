#include <bits/stdc++.h>

using namespace std;

int main() {
  int N = 1, D = 1;
  for (int i = 9; i >= 3; i--) {
    for (int a = i - 1; a >= 1; a--) {
      for (int b = 9; b > a; b--) {
        int n = 10 * a + i, d = 10 * i + b;
        if (n * b == a * d) {
          N *= n;
          D *= d;
        }
      }
    }
  }

  cout << D / gcd(N, D);
}
