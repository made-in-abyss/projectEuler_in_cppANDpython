#include <algorithm>
#include <bits/stdc++.h>
#include <cstddef>
#include <cstring>
#include <string>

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
  int c = 0;
  for (int i = 1; i < 100'000'0; i++) {
    string s = to_string(i);
    string os = s;
    bool ok = true;
    do {
      int v = 0;
      for (char k : s) {
        v *= 10;
        v += (k - '0');
      }
      ok = (ok and primenum[v]);
      char k = *s.rbegin();
      s.pop_back();
      s = k + s;
    } while (os != s);
    if (ok == true)
      c++;
  }
  cout << c;
}
