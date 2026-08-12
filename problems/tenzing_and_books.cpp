#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ld = long double;
using pii = pair<int, int>;
using pll = pair<long long, long long>;
using vi = vector<int>;
using vll = vector<long long>;

#define fast                     \
    ios::sync_with_stdio(false); \
    cin.tie(nullptr);
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) (int)(x).size()
#define pb push_back

const int INF = 1e9 + 7;
const long long INFL = 1e18 + 7;
const int MOD = 1e9 + 7;

void solve()
{
    int n, x;
    cin >> n >> x;

    vector<vector<ll>> a(3, vector<ll>(n));

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> a[i][j];
        }
    }

    ll cur = 0;

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < n; j++)
        {
            // This book contains a bit that x doesn't contain.
            if ((a[i][j] | x) != x)
                break;

            cur |= a[i][j];
        }
    }

    if (cur == x)
        cout << "Yes\n";
    else
        cout << "No\n";
}

int main()
{
    fast;

    int t = 1;
    cin >> t;
    while (t--)
    {
        solve();
    }

    return 0;
}