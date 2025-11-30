#include <bits/stdc++.h>
using namespace std;

void solve() {
	int n, k;
	cin >> n >> k;
	vector<int> vec(n);
	for (auto &e: vec) cin >> e;

	for (auto e: vec) {
		if (e == k) {cout << "YES\n"; return;}
	}
	cout << "NO\n";
}

int main() {
	int t;
	cin >> t;
	while (t--) solve();
}
