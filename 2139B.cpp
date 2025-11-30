#include <bits/stdc++.h>
using namespace std;

void solve() {
	int n, m;
	cin >> n >> m;

	vector<int> vec(n);
	for (int &e: vec) cin >> e;

	vector<int> cake = vec;
	int cnt = 0;
	for (int i=0; i<n; i++) {
		auto mi = max_element(vec.begin(), vec.end());
		size_t idx = mi - vec.begin();
		int mx = *mi;
		cnt += mx;
		if (i != idx) vec[i] += cake[i];
		else vec[i] = cake[i];
	}
	cout << cnt << "\n";
}	

int main() {
	int t;
	cin >> t;
	while (t--) solve();
}
