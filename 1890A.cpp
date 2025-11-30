#include <bits/stdc++.h>
using namespace std;

void solve() {
	int n;
	cin >> n;
	vector<int> vec(n);
	for (auto &e: vec) cin >> e;

	sort(vec.begin(), vec.end());
	if (vec[0] == vec[n-1]) {cout << "YES\n"; return;}
	map<int, int> mp;
	for (int e: vec) mp[e]++;

	if(n&1) {
		if((mp[vec[0]] == n/2 && mp[vec[n-1]]==n/2 + 1) || (mp[vec[0]] == n/2 + 1 && mp[vec[n-1]] == n/2)) { cout << "YES\n"; return;}
	} else {
		if (mp[vec[0]] == n/2 && mp[vec[n-1]]==n/2) {cout << "YES\n"; return;}
	}
	cout << "NO\n";	
}

int main () {
	int t;
	cin >> t;
	while (t--) solve();
}

