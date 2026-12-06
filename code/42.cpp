#include <bits/stdc++.h>

#include <cassert>

using namespace std;

int isTriangle(int n) {
  for (int i = 0; (i * (i + 1)) / 2 <= n; i++) {
    if ((i * (i + 1)) / 2 == n) return true;
  }
  return false;
}

void test() {
  assert(isTriangle(1));
  assert(isTriangle(3));
  assert(isTriangle(6));
  assert(isTriangle(10));
  assert(isTriangle(15));
  assert(isTriangle(21));
  assert(isTriangle(28));

  assert(!isTriangle(2));
  assert(!isTriangle(4));
  assert(!isTriangle(30));
}

int main() {
  test();
  freopen("42.txt", "r", stdin);

  string word;
  int ct = 0;

  while (cin >> word) {
    int value = 0;
    cout << word << " ";

    for (char c : word) {
      value += c - 'A' + 1;
    }

    cout << value << "\n";
    if (isTriangle(value)) ct++;
  }

  cout << ct;
}
