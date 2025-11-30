#include <bits/stdc++.h>
using namespace std;

void solve() {
  int n;
  cin >> n;
  vector<int> vec(n);
  

  for (auto &e: vec) cin >> e;

  int sum = 0;

  for (int i: vec) {
    sum += 1-i;
  }
  cout << sum << "\n";
}

int main() {
  int t;
  cin >> t;

  while (t--) solve();
}
