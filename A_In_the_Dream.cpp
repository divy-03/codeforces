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
#define YES cout << "YES" << "\n"
#define NO cout << "NO" << "\n"

const int N = 100005;

void solve() {
    ll a, b, c, d;
    cin >> a >> b >> c >> d;

    ll x, y, m, n;
    x = min(a, b);
    y = max(a, b);
    m = min(c-a, d-b);
    n = max(c-a, d-b);

    // if (y/3 > x) {NO; return;}
    // if (n/3 > m) {NO; return;}
    // YES;
    printab(y/3, n/3);
}

int main() {
    fastio;
    int t = 1;
    cin >> t;
    while (t--) solve();
}