#include <bits/stdc++.h>

using namespace std;

bool isDualPalindromic(int n) {
  string base10 = to_string(n);
  string base10reversed = string(base10.rbegin(), base10.rend());
  if (base10 != base10reversed) return false;

  string base2;
  int remaining = n;
  do {
    base2 += (remaining % 2 == 0 ? '0' : '1');
    remaining /= 2;
  } while (remaining > 0);

  string base2reversed = base2;
  reverse(base2.begin(), base2.end());

  if (base2 == base2reversed) return true;
  return false;
}

int main() {
  int sum = 0;
  for (int i = 0; i < 1000000; i++) {
    if (isDualPalindromic(i)) sum += i;
  }

  cout << sum;
}
