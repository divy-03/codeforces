#include <bits/stdc++.h>
using namespace std;

void solve() {
    int a, b;
    cin >> a >> b;

    int p = pow(2, a);
    cout << b * p << "\n";
}

int main() {
    int t; cin >> t;
    while (t--) solve();
}