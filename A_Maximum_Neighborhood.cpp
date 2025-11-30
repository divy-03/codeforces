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

    ll sq = n*n;

    ll sm1 = sq + sq-1 + sq-n;
    ll sm2 = sq + sq-1 + sq-2 + sq-n-1;
    ll sm3 = sq-1 + sq-n + sq-n-1 + sq-n-2 + sq-2*n-1;
    ll mx = max(sm1, sm2);
    mx = max(mx, sm3);
    if (n == 2) {
        print(9); return;
    }
    print(mx);
    // printab(sm1, sm2);
}

int main() {
    fastio;
    int t = 1;
    cin >> t;
    while (t--) solve();
}
