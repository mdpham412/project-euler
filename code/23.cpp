#include <bits/stdc++.h>

using namespace std;

bool isAbundant(int a) {
  long long sum = 0;

  for (int i = 1; i * i <= a; i++) {
    if (a % i == 0) {
      sum += i;
      if (i * i != a) {
        sum += a / i;
      }
    }
  }
  sum -= a;
  return sum > a;
}

int main() {
  vector<int> abundants;
  vector<bool> possibleSum(28123, false);
  int res = 0;

  for (int i = 1; i <= 28123; i++) {
    if (isAbundant(i)) {
      abundants.push_back(i);
    }
  }

  for (int i = 0; i < abundants.size(); i++) {
    for (int j = i; j < abundants.size(); j++) {
      if (abundants[i] + abundants[j] <= 28123) {
        possibleSum[abundants[i] + abundants[j] - 1] = true;
      }
    }
  }

  for (int i = 0; i < 28123; i++) {
    if (!possibleSum[i]) {
      res += i + 1;
    }
  }

  cout << res;
}
