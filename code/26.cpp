#include <bits/stdc++.h>

using namespace std;

bool hasRepeatingPart(int d) {
  while (d % 2 == 0) d /= 2;
  while (d % 5 == 0) d /= 5;
  return d != 1;
}

int lengthOfRepeatingPart(int d) {
  if (!hasRepeatingPart(d)) return 0;
  vector<int> repeatingDigits, remainders;
  unordered_set<int> remaindersFound;

  int currentRemainder = 10;

  while (remaindersFound.find(currentRemainder) == remaindersFound.end()) {
    remaindersFound.insert(currentRemainder);
    remainders.push_back(currentRemainder);
    repeatingDigits.push_back(currentRemainder / d);
    currentRemainder %= d;
    currentRemainder *= 10;
  }

  while (remainders[0] != currentRemainder) {
    repeatingDigits.erase(repeatingDigits.begin());
    remainders.erase(remainders.begin());
  }

  // cout << d << " ";
  // for (auto i : repeatingDigits) {
  //   cout << i;
  // }
  // cout << endl;

  return repeatingDigits.size();
}

int main() {
  int maxLength = 0, curLength, res;
  for (int i = 1; i <= 1000; i++) {
    curLength = lengthOfRepeatingPart(i);
    if (curLength > maxLength) {
      maxLength = curLength;
      res = i;
    }
  }

  cout << res << ' ' << maxLength;
}
