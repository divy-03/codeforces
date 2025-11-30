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
    vector<ll> items(n); readV(items);
    vector<ll> coups(k); readV(coups);

    sort(items.begin(), items.end());
    sort(coups.begin(), coups.end());
 
    ll sum = accumulate(items.begin(), items.end(), 0LL);
    ll curr = 0;
    ll discount = 0;

    // debug(coups);
    for (int i: coups) {
        curr += i;
        if ((n-curr) >= 0) sum -= items[n-curr];
        // cout << n-curr << " ";
    }
    print(sum);
}

int main() {
    fastio;
    int t = 1;
    cin >> t;
    while (t--) solve();
}
