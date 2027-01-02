#include <algorithm>
#include <bits/stdc++.h>
#include <cstring>
#include <string>

using namespace std;
bool is_palin(string s) {
  int l = 0, r = s.size() - 1;
  while (l <= r) {
    if (s[l] != s[r])
      return false;
    l++;
    r--;
  }
  return true;
}

string binar(int i) {
  string res = "";
  while (i > 0) {
    char k = (i % 2) + '0';
    i /= 2;
    res = k + res;
  }
  return res;
}
int main() {
  int c = 0;
  for (int i = 1; i < 1'000'000; i++) {
    string s1 = to_string(i);
    string s2 = binar(i);
    if (is_palin(s1) == true and is_palin(s2) == true)
      c += i;
  }
  cout << c;
}
