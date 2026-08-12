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
    ll n, c;
    cin >> n >> c;

    vll s(n);
    for (int i = 0; i < n; i++)
    {
        cin >> s[i];
    }

    ll low = 1;
    ll high = 1e9;
    while (low <= high)
    {
        ll mid = low + (high - low) / 2;

        ll ans = 0;
        for (int i = 0; i < n; i++)
        {
            ll side = s[i] + 2LL * mid;
            ans += side * side;
        }

        if (ans == c)
        {
            cout << mid << "\n";
            return;
        }
        else if (ans < c)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }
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