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
    ll n, k;
    cin >> n >> k;
    
    vector<ll> vec(n); readV(vec);
    
    sort(vec.begin(), vec.end());
    
    ll i = 0;
    map<ll, ll> mp;

    while (i<n && vec[i]<=k) {
        mp[vec[i]]++;
        i++;
    }

    ll cnt = 0;
    for (ll i=0; i<k; i++) {
        if (mp[i]==0) cnt++;
    }

    // debug(mp);
    // for (auto &e: mp) cout << e.first << ":" << e.second << " ";
    // nl;

    // print(mp[k]);
    cnt = max(mp[k], cnt);
    print(cnt);
}

int main() {
    fastio;
    int t = 1;
    cin >> t;
    while (t--) solve();
}
