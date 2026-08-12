#include <bits/stdc++.h>
using namespace std;

using ll = long long;

#define fast                     \
    ios::sync_with_stdio(false); \
    cin.tie(nullptr);

void solve()
{
    int n, k;
    cin >> n >> k;

    vector<ll> a(n);

    for (int i = 0; i < n; i++)
        cin >> a[i];

    sort(a.begin(), a.end());

    vector<ll> pref(n + 1, 0);

    for (int i = 0; i < n; i++)
        pref[i + 1] = pref[i] + a[i];

    ll total = pref[n];
    ll ans = 0;

    for (int i = 0; i <= k; i++)
    {
        int smallDeleted = 2 * i;

        int largeDeleted = k - i;

        ll deletedSmall = pref[smallDeleted];

        ll deletedLarge = pref[n] - pref[n - largeDeleted];

        ll remaining = total - deletedSmall - deletedLarge;

        ans = max(ans, remaining);
    }

    cout << ans << '\n';
}

int main()
{
    fast;

    int t;
    cin >> t;

    while (t--)
        solve();

    return 0;
}