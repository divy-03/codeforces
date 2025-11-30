#include <bits/stdc++.h>
using namespace std;

#define debug(vec) for (auto &e: vec) {cout << e << " ";} cout << "\n";


void solve() {
	int n, m;
	cin >> n >> m;

	vector<int> vec(n);
	for (int &e: vec) cin >> e;

	vector<int> cake = vec;
	int cnt = 0;
	for (int i=0; i<m; i++) {
        auto mi = max_element(vec.begin(), vec.end());
		size_t idx = mi - vec.begin();
		int mx = *mi;
		cnt += mx;
		for (int j=0; j<n; j++) {
            if (j == idx) vec[idx] = cake[idx];
            else vec[idx] += cake[idx];
        }
	}
	cout << cnt << "\n";
}	

int main() {
	int t;
	cin >> t;
	while (t--) solve();
}