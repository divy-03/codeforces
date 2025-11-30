#include <bits/stdc++.h>
using namespace std;

int main() {
	int n, k;
	cin >> n >> k;
	vector<int> vec(n);
	
	for (auto &e: vec) cin >> e;

	int cnt = 0;

	for (int i=0; i<n; i++) {
		if (vec[i]>=vec[k-1] && vec[i]>0) {
            cnt++;
        }
	}
	cout << cnt << endl;
}