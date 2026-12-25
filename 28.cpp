#include <bits/stdc++.h>
#include <cstring>
#define ll long long
using namespace std;

int main() {
  ll sum = -3;
  int n = 1001 / 2;
  int cur = 0;
  int nt = 1;
  for (int i = 0; i <= n; i++) {
    for (int j = 1; j <= 4; j++) {
      sum += nt;
      nt += cur;
    }
    nt -= cur;
    cur += 2;
    nt += cur;
  }
  cout << sum;
}