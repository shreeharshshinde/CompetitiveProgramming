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
    int n;
    cin >> n;

    vll a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    vll b(n);
    for (int i = 0; i < n; i++)
    {
        cin >> b[i];
    }

    sort(a.begin(), a.end());
    sort(b.rbegin(), b.rend());

    ll ans = 1;
    int used = 0;

    for (int i = 0; i < n; i++)
    {
        int cnt = a.end() - upper_bound(a.begin(), a.end(), b[i]);

        int choices = cnt - used;

        if (choices <= 0)
        {
            cout << 0 << '\n';
            return;
        }

        ans = (ans * choices) % MOD;
        used++;
    }

    cout << ans << '\n';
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