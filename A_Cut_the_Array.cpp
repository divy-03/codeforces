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
    
    vector<ll> preSum(vec.size());
    partial_sum(vec.begin(), vec.end(), preSum.begin());
    
    vector<ll> sufSum(vec.size());
    partial_sum(vec.rbegin(), vec.rend(), sufSum.rbegin());

    for (auto &e: preSum) e = e%3;
    for (auto &e: sufSum) e = e%3;

    // debug(sufSum);

    ll r = 0, l = 0;
    for (int i=0; i<n; i++) if (preSum[i] == 0) {l = i+1; break;}
    for (int i=n-1; i>=0; i--) if (preSum[i] == 0) {r = i; break;}

    // printab(l, r);

    bool two = false, one = false;
    if (n == 3) {
        bool zero = false;
        for (int i=0; i<3; i++) {
            one = vec[i] == 1;
            two = vec[i] == 2;
            zero = vec[i] == 0;
        }

        

        if (one && two && zero) {printab(1, 2); return;}
        if (vec[0]==vec[1] && vec[1]==vec[2]) printab(1, 2);
        else printab(0, 0);
        print("helo");
        return;
    }

    if (l >= r) {printab(0, 0); return;}

    for (int i=0; i<l; i++) {
        one = preSum[i] == 1;
        two = preSum[i] == 2;
    }
    for (int i=n-1; i>=r; i--) {
        one = preSum[i] == 1;
        two = preSum[i] == 2;
    }
    for (int i=l; i<r; i++) {
        one = preSum[i] == 1;
        two = preSum[i] == 2;
    }

    printab(l, r);

    // if (one && two) printab(l, r);
    // else printab(0, 0);
}

int main() {
    fastio;
    int t = 1;
    cin >> t;
    while (t--) solve();
}
