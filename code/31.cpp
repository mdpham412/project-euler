#include <bits/stdc++.h>

using namespace std;
int valueNeeded = 200;
int possibilities = 0;
int values[8] = {1, 2, 5, 10, 20, 50, 100, 200};

void check(int amountLeft, int currentValueIndex) {
  if (amountLeft == values[currentValueIndex]) {
    possibilities++;
    return;
  } else if (amountLeft < values[currentValueIndex]) {
    return;
  } else {
    for (int i = 0; i <= currentValueIndex; i++) {
      check(amountLeft - values[currentValueIndex], i);
    }
  }
}

int main() {
  for (int i = 0; i < 8; i++) {
    check(valueNeeded, i);
    cout << "Checking index " << i << endl;
  }
  cout << possibilities;
}
