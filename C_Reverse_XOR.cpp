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

bool isPowerOfTwo(unsigned int x) {
    return x && !(x & (x - 1));
}

void solve() {
    ll n;
    cin >> n;
    
    if (n == 0) {
        cout << "YES\n";
    } else if (isPowerOfTwo(n) || isPowerOfTwo(n + 1)) {
        cout << "NO\n";
    }
    else {
        cout << "YES\n";
    }
}

int main() {
    fastio;
    int t = 1;
    cin >> t;
    while (t--) solve();
}
