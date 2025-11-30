#include <bits/stdc++.h>
using namespace std;

void solve() {
	int a, b;
	cin >> a >> b;

	if (a == b) {cout << "0\n"; return;}
	if (a%b == 0 || b%a == 0) {cout << "1\n"; return;}
	cout << "2\n";
}

int main() {
	int t; cin >> t;
	while (t--) solve();
}
