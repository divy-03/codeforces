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
    
    vector<ll> vec(2*n); readV(vec);
    
    set <ll> st;

    for (auto &e: vec) st.insert(e);

    map<ll, ll> mp;
    for (auto &e: vec) mp[e]++;
    
    vector<ll> v;
    for (auto e: st) v.push_back(mp[e]);

    sort(v.begin(), v.end());

    // ll ans = v.size();

    vector<ll> vo;
    vector<ll> ve;

    for (auto &e: v) {
        if (e&1) vo.push_back(e);
        else ve.push_back(e);
    }

    vector<ll> v2 = ve;
    v2.insert(v2.end(), vo.begin(), vo.end());

    ll cnt = 0;
    for (int i=0; i<v2.size() && i<n; i++) {
        v2[i] = v2[i] - 1;
        cnt++;
    }


    vector<ll> vo2;
    vector<ll> ve2;

    for (auto &e: v2) {
        if (e&1 && e!=0) vo2.push_back(e);
        else if (e!=0) ve2.push_back(e);
    }

    vector<ll> v3 = ve2;
    v3.insert(v3.end(), vo2.begin(), vo2.end());

    // debug(v3);
    ll end = v3.size()-1;
    while (n-cnt>1 && v3[end] > 2) {
        v3[end] = v3[end] - 2;
        cnt -= 2;
    }

    // printab(cnt, n);
    debug(v3);
    
    // print(ans);
}


int main() {
    fastio;
    int t = 1;
    cin >> t;
    while (t--) solve();
}
