#include <bits/stdc++.h>
using namespace std;

void solve() {
	int n, x;
	cin >> n >> x;
	vector<int> vec(n);

	for (auto &e: vec) cin >> e;

	int mx = vec[0];

	for (int i=0; i<n-1; i++) {
		mx = max(mx, vec[i+1]-vec[i]);
	}

	mx = max(mx, 2*(vec[n-1]-x));
	cout << mx << "\n";
}

int main() {
	int n;
	cin >> n;

	while (n--) solve();
}
