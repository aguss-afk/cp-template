#include <bits/stdc++.h>

#define endl '\n'
#define sp ' '
#define line '\n===========================\n'

#define mod 1000000007
#define inf LLONG_MAX / 4
#define inf1 INT_MAX

#define dbg(x) cerr << #x << ": " << x << endl;
#define dbgv(x)                                                                \
    cerr << #x << ": ";                                                        \
    for (auto i : x)                                                           \
        cerr << i << ' ';                                                      \
    cerr << endl;
#define dbgp(x) cerr << #x << ": " << x.first << ' ' << x.second << endl;
#define dbgvp(x)                                                               \
    cerr << #x << ": ";                                                        \
    for (auto &[i, c] : x)                                                     \
        cerr << i << ' ' << c << endl;

#define f1(i, x) for (auto &i : x)
#define f2(i, x) for (ll i = 0; i < x; i++)
#define f3(i, j, n) for (ll i = j; i < n; i++)
#define f4(i, n) for (ll i = n - 1; i >= 0; i--)

#define all(x) x.begin(), x.end()
#define size(x) (int)(x.size())
#define pb push_back
#define vi vector<int>
#define vll vector<long long>
#define pii pair<int, int>
#define pll pair<long long, long long>
#define fi first
#define se second

using namespace std;
using ll = long long;

bool test_cases = 1;

void solve() {
    ll n;
    cin >> n;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int t = 1;
    if (test_cases)
        cin >> t;
    while (t--)
        solve();
    return 0;
}
