#include <bits/stdc++.h>
using namespace std;

void solve() {
  int n;
  cin >> n;
  int ans = n%3==0 ? 0 : 3 - n%3;
  cout << ans << "\n";
}

int main() {
  int t;
  cin >> t;
  while (t--) solve();
  return 0;
}
