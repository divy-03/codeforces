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

ll gcd(ll a, ll b) {
    while (b!=0) {
        ll temp = b;
        b = a%b;
        a=temp;
    }
    return a;
}


void solve() {
    ll n;
    cin >> n;
    
    vector<ll> vec(n); readV(vec);
    
    ll g = vec[0];
    for (int i = 1; i < n; i++) {
        g = gcd(g, vec[i]);
    }

    if (g == 1) {
        print(2); return;
    }

    long long x = 2;
    while (true) {
        if (gcd(g, x) == 1) {
            print(x);
            break;
        }
        x++;
    }
}

int main() {
    fastio;
    int t = 1;
    cin >> t;
    while (t--) solve();
}
