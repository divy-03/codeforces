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
    ll n, sum = 1;
    cin >> n;
    vector<ll> vec(n); readV(vec);
    vector<ll> ans;
    
    ans.push_back(1);
    for (int i=1; i<n; i++) {
        ll diff = vec[i]-vec[i-1];
        if (i-diff+1 > 0) {
            ans.push_back(ans[i-diff]);
        } else {
            sum++;
            ans.push_back(sum);
        }

        // cout << i-diff+1 << " ";
    }
    // nl;
    debug(ans);
}

int main() {
    fastio;
    int t = 1;
    cin >> t;
    while (t--) solve();
}
