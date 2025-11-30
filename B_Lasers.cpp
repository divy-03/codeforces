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
    ll n, m, x, y;
    cin >> n >> m >> x >> y;
    vector<int> vec1(n);
    vector<int> vec2(m);

    for (auto &e: vec1) cin >> e;
    for (auto &e: vec2) cin >> e;

    set<int> st1(vec1.begin(), vec1.end());
    set<int> st2(vec2.begin(), vec2.end());

    print(st1.size() + st2.size());
}

int main() {
    fastio;
    int t = 1;
    cin >> t;
    while (t--) solve();
}
