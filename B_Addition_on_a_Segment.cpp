#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<long long> b(n);
    for (auto &x : b) cin >> x;

    sort(b.begin(), b.end());

    unordered_map<long long,int> freq;
    int best = 1;

    for (int i = 0; i < n; i++) {
        long long d = b[i] - (i + 1);   // FIX HERE
        freq[d]++;
        best = max(best, freq[d]);
    }

    cout << best << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();
}
