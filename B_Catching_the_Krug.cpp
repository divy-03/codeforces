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
    ll n, ans = 0;
    cin >> n;
    
    ll x1, y1, x2, y2;
    cin >> x1 >> y1 >> x2 >> y2;
    if (x1 == x2 && y1 == y2) {print(ans); return;}

    // if (x1>=x2 && y1>=y2) ans = max(n-y2, n-x2);
    // if (x1>=x2 && y1<=y2) ans = max(y2, n-x2);
    // if (x1<=x2 && y1<=y2) ans = max(y2, x2);
    // if (x1<=x2 && y1>=y2) ans = max(n-y2, x2); 

    if (x1 == x2) {
        if (y1<y2) ans = y2;
        else ans = n-y2;
    }
    else if (y1 == y2) {
        if (x1>x2) ans = x2-n;
        else ans = x2;
    }
    else {
        if (x1>x2 && y1>y2) ans = max(n-y2, n-x2);
        if (x1>x2 && y1<y2) ans = max(y2, n-x2);
        if (x1<x2 && y1<y2) ans = max(y2, x2);
        if (x1<x2 && y1>y2) ans = max(n-y2, x2); 
    }
    print(abs(ans));
}

int main() {
    fastio;
    int t = 1;
    cin >> t;
    while (t--) solve();
}
