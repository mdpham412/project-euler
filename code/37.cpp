#include <bits/stdc++.h>

using namespace std;

constexpr int primeArrSize = 1000000;
bool isPrime[primeArrSize];

void sieve() {
  memset(isPrime, true, primeArrSize);
  isPrime[0] = false;
  isPrime[1] = false;

  for (int i = 2; i < primeArrSize; i++) {
    if (isPrime[i])
      for (int mul = 2 * i; mul < primeArrSize; mul += i) isPrime[mul] = false;
  }
}

bool checkAllSubNums(int n) {
  string num = to_string(n);
  if (!isPrime[n]) return false;
  for (int l = 1; l < num.size(); l++) {
    if (!isPrime[stoi(num.substr(l, num.size() - l))]) return false;
  }

  for (int r = 1; r < num.size(); r++) {
    if (!isPrime[stoi(num.substr(0, num.size() - r))]) return false;
  }

  return true;
}

int main() {
  sieve();

  int sum = 0;

  for (int i = 10; i < primeArrSize; i++) {
    if (checkAllSubNums(i)) sum += i;
  }
  cout << sum;
}
