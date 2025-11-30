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
    ll n;
    cin >> n;

    vector<ll> odd;
    vector<ll> even;

    for (int i=0; i<n; i++) {
        ll a; cin >> a;
        if (a&1) odd.push_back(a);
        else even.push_back(a);
    }
    ll ans = 0;
    // debug(odd);
    if (odd.size() == 0) {print(0); return;}
    else ans = accumulate(even.begin(), even.end(), 0LL);
    sort(odd.rbegin(), odd.rend());

    ll sz = (odd.size()%2 == 0) ? odd.size()/2 : odd.size()/2 + 1;

    for (int i=0; i<sz; i++) {
        ans += odd[i];
    }
    print(ans);
}

int main() {
    fastio;
    int t = 1;
    cin >> t;
    while (t--) solve();
}
