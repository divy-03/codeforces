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

bool ev(int x) {
    return x%2==0;
}


void solve() {
    ll x, y;
    cin >> x >> y;

    if (y == 1 && x % 2 == 0) {
        print(-1);
        return;
    }

    ll mx = (x * y + 1) % 2 == 0 ? x * y + 1 : -1;

    ll i = 2;
    while (mx % 2 != 0 && i <= y) {
        if (y % i == 0) {
            ll a = y / i;
            ll new_x = x * a;
            ll new_y = i;
            ll new_mx = new_x + new_y;

            if (new_mx % 2 == 0) {
                mx = new_mx;
                break;
            }
        }
        i++;
    }

    if (mx % 2 == 0)
        print(mx);
    else
        print(-1);
}


int main() {
    fastio;
    int t = 1;
    cin >> t;
    while (t--) solve();
}