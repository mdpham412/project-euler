#include <bits/stdc++.h>

using namespace std;

int possibilities(int p) {
  int ps = 0;

  for (int hypot = p / 2 - 1; hypot > p / 3; hypot--) {
    int sumOfSideEdges = p - hypot;
    for (int edgeA = sumOfSideEdges / 2; edgeA < sumOfSideEdges; edgeA++) {
      int edgeB = sumOfSideEdges - edgeA;
      if (edgeA * edgeA + edgeB * edgeB == hypot * hypot) {
        ps++;
      }
    }
  }

  return ps;
}

int main() {
  int maxPossibilities = 0, curPossibilities, maxPerimeter;
  for (int p = 12; p <= 1000; p++) {
    curPossibilities = possibilities(p);

    if (curPossibilities > maxPossibilities) {
      maxPossibilities = curPossibilities;
      maxPerimeter = p;
    }
  }

  cout << maxPerimeter;
}
