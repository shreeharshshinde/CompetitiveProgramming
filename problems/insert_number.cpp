#include <bits/stdc++.h>
using namespace std;

using ll = long long;

#define fast                     \
    ios::sync_with_stdio(false); \
    cin.tie(nullptr);

void solve()
{
    int n, x;
    cin >> n >> x;

    vector<int> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];

    vector<int> prefMax(n);
    prefMax[0] = a[0];

    for (int i = 1; i < n; i++)
        prefMax[i] = max(prefMax[i - 1], a[i]);

    vector<ll> prefSum(n);
    prefSum[0] = prefMax[0];

    for (int i = 1; i < n; i++)
        prefSum[i] = prefSum[i - 1] + prefMax[i];

    vector<ll> modSum(n);
    modSum[0] = max(prefMax[0], x);

    for (int i = 1; i < n; i++)
        modSum[i] = modSum[i - 1] + max(prefMax[i], x);

    vector<ll> ans(n);

    for (int i = 0; i < n; i++)
    {
        ll best = 0;

        for (int j = 0; j <= i + 1; j++)
        {
            ll cost = 0;

            if (j <= i)
            {
                if (j > 0)
                    cost += prefSum[j - 1];

                if (j > 0)
                    cost += max(prefMax[j - 1], x);
                else
                    cost += x;

                cost += modSum[i];

                if (j > 0)
                    cost -= modSum[j - 1];
            }
            else
            {
                cost = prefSum[i] + max(prefMax[i], x);
            }

            best = max(best, cost);
        }

        ans[i] = best;
    }

    for (ll v : ans)
        cout << v << " ";

    cout << "\n";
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