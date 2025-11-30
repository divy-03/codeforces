#include <bits/stdc++.h>
using namespace std;

int main() {
	int n, k;
	cin >> n >> k;
	vector<int> vec(n);
	
	for (int &e: vec) {cin >> e;}

	int cnt = 0;

	for (int i=0; i<n; i++) {
		if (vec[k-1]>=vec[i]) cnt++;
	}
	cout << cnt << endl;
}
