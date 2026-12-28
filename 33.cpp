#include <algorithm>
#include <bits/stdc++.h>
#include <cstring>

using namespace std;

set<int> alr;
int main() {
  int up = 1;
  int down = 1;
  for (int a = 10; a <= 99; a++) {
    for (int b = a + 1; b <= 99; b++) {
      if (a % 10 == 0 and b % 10 == 0)
        continue;
      int a1 = a / 10;
      int a2 = a % 10;
      int b1 = b / 10;
      int b2 = b % 10;
      double vl = (double)a / (double)b;
      if (a1 == b1 and abs(((double)a2 / (double)b2) - vl) <= 1e-9) {
        up *= a2;
        down *= b2;
      }
      if (a2 == b1 and abs(((double)a1 / (double)b2) - vl) <= 1e-9) {
        up *= a1;
        down *= b2;
      }
      if (a1 == b2 and abs(((double)a2 / (double)b1) - vl) <= 1e-9) {
        up *= a2;
        down *= b1;
      }
      if (a2 == b2 and abs(((double)a1 / (double)b1) - vl) <= 1e-9) {
        up *= a1;
        down *= b1;
      }
    }
  }
  int gcd = __gcd(up, down);
  cout << down / gcd;
}
