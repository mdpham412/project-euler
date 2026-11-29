#include <bits/stdc++.h>

using namespace std;

bool isPrime(int a) {
  if (a < 2) return false;

  for (long long i = 2; i * i <= a; i++) {
    if (a % i == 0) {
      return false;
    }
  }

  return true;
}

int maxPrimeCount = 0, curMaxA, curMaxB;

void checkB(int b) {
  for (int a = -999; a < 1000; a++) {
    int curCount = 0;
    for (int i = 0; i < b; i++) {
      if (!isPrime(i * i + a * i + b)) break;
      curCount++;
    }

    if (curCount > maxPrimeCount) {
      maxPrimeCount = curCount;
      curMaxA = a;
      curMaxB = b;
    }
  }
}

int main() {
  for (int b = 1000; b > maxPrimeCount; b--) {
    if (!isPrime(b)) continue;

    checkB(b);
    b--;
  }

  cout << maxPrimeCount << " " << curMaxA << " " << curMaxB;
}
