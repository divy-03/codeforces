/*
    excl - grey
*/
#include <bits/stdc++.h>
using namespace std;

typedef int long long ll;
#define fastio ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0)
#define print(a) cout << a << "\n"
#define printab(a,b) cout << a << " " << b << "\n"
#define readV(vec) for (auto &e: vec) cin >> e;
#define debug(vec) for (auto &e: vec) {cout << e << " ";} cout << "\n";
#define nl cout << "\n"
#define YES {cout << "YES" << "\n"; return;}
#define NO {cout << "NO" << "\n"; return;}

const int N = 100005;

void solve() {
    ll n, m;
    cin >> n >> m;
    vector<pair<ll, ll>> pr(n);
    for (auto &e: pr) cin >> e.first >> e.second;
    
    ll curr = 0;
    ll min = 0, ans = 0;
    for (int i=0; i<n; i++) {
        if (pr[i].second == curr) {
            if ((min - pr[i].first)%2 == 0) ans += pr[i].first-min;
            else ans += pr[i].first-min - 1;
        } else {
            if ((min - pr[i].first)%2 != 0) ans += pr[i].first-min;
            else ans += pr[i].first-min - 1;
        }
        min = pr[i].first;
        curr = pr[i].second;
    }
    if (min<m) ans += m - min;
    print(ans);
}

int main() {
    fastio;
    int t = 1;
    cin >> t;
    while (t--) solve();
}
