#include <bits/stdc++.h>
#include <cstring>

using namespace std;
bool primenum[1000005];

void eras() {
  memset(primenum, true, sizeof(primenum));
  primenum[0] = primenum[1] = false;
  for (int i = 2; i * i <= 1000000; i++) {
    if (primenum[i] == true)
      for (int j = i * i; j <= 1000000; j += i)
        primenum[j] = false;
  }
}

int main() {
  eras();
  int b_n = 0;
  int res = 0;
  for (int a = -999; a <= 999; a++) {
    for (int b = -1000; b <= 1000; b++) {
      int n = 0;
      int s = n * n + a * n + b;
      while (primenum[s] == true) {
        n++;
        s = n * n + a * n + b;
      }
      if (n > b_n) {
        b_n = n;
        res = a * b;
      }
    }
  }
  cout << res;
}