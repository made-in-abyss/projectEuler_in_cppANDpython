#include <algorithm>
#include <bits/stdc++.h>
#include <cstring>

using namespace std;

vector<int> num = {1, 2, 3, 4, 5, 6, 7, 8, 9};
set<int> alr;
int main() {
  int sum = 0;
  do {
    int a = 0;
    int b = 0;
    int c = 0;
    for (int l = 0; l <= 6; l++) {
      b = 0;
      a *= 10;
      a += num[l];
      for (int r = l + 1; r <= 7; r++) {
        b *= 10;
        b += num[r];
        for (int k = r + 1; k <= 8; k++) {
          c *= 10;
          c += num[k];
        }
        if (a * b == c and alr.find(c) == alr.end()) {
          sum += c;
          alr.insert(c);
        }
        c = 0;
      }
    }
  } while (next_permutation(num.begin(), num.end()));
  cout << sum;
}