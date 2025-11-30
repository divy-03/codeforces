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
    
    vector<ll> vec(n); readV(vec);
    
    ll sum = 0;

    // for (auto e: vec) {
    //     sum += 1 - e;
    // }

    ll e = 0, o = 0;

    for (auto i: vec) {
        if (i == -1) e++;
        if (i == 1) o++; 
    }

    // printab(e, o);
    sum += n-e-o;
    sum += e%2==0 ? 0 : 2;
    print(sum);
}

int main() {
    fastio;
    int t = 1;
    cin >> t;
    while (t--) solve();
}
