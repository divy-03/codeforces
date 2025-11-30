#include <bits/stdc++.h>
using namespace std;

void solve() {
	int n;
	cin >> n;
	vector<int> vec(n);
	for (auto &e: vec) cin >> e;

	sort(vec.begin(), vec.end());
	vector<int> v2 = vec;
	reverse(vec.begin(), vec.end());

	if (v2 == vec) cout << "NO\n";
	else {
		cout << "YES\n";
		for (int e: vec) cout << e << " ";
		cout << endl;
	}
}

int main() {
	int t;
	cin >> t;
	while (t--) solve();
}
