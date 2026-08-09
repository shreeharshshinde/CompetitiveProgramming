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

    int curr = a[0];
    int ans = a[0];

    for (int i = 1; i < n; i++)
    {
        if (abs(a[i]) % 2 != abs(a[i - 1]) % 2)
        {
            curr = max(a[i], curr + a[i]);
        }
        else
        {
            curr = a[i];
        }

        ans = max(ans, curr);
    }

    cout << ans << endl;
}

int main()
{
    fast;
    int t = 0;
    cin >> t;

    while (t--)
    {
        solve();
    }

    return 0;
}
