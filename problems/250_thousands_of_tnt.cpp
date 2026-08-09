#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ld = long double;

#define fast                     \
    ios::sync_with_stdio(false); \
    cin.tie(nullptr);
#define all(x) (x).begin(), (x).end()

void solve()
{
    int n;
    cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    vector<ll> pref(n + 1);
    pref[0] = 0;
    for (int i = 1; i <= n; i++)
    {
        pref[i] = pref[i - 1] + a[i - 1];
    }

    ll ans = 0;
    for (int k = 1; k <= n; k++)
    {
        if (n % k != 0)
            continue;

        ll maximum = LLONG_MIN;
        ll minimum = LLONG_MAX;
        for (int i = k; i <= n; i += k)
        {
            maximum = max(maximum, pref[i] - pref[i - k]);
            minimum = min(minimum, pref[i] - pref[i - k]);
        }

        ans = max(ans, maximum - minimum);
    }

    cout << ans << "\n";
}

int main()
{
    fast;

    int t;
    cin >> t;

    while (t--)
    {
        solve();
    }

    return 0;
}
