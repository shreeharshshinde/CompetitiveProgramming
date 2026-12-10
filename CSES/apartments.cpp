#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n, m;
    long long k;
    if (!(cin >> n >> m >> k))
        return;

    vector<long long> a(n), b(m);
    for (int i = 0; i < n; i++)
        cin >> a[i];
    for (int j = 0; j < m; j++)
        cin >> b[j];

    sort(a.begin(), a.end());
    sort(b.begin(), b.end());

    int i = 0, j = 0;
    long long ans = 0;
    while (i < n && j < m)
    {

        if (abs(a[i] - b[j]) <= k)
        {
            ans++;
            i++;
            j++;
        }
        else if (a[i] < b[j])
        {
            i++;
        }
        else
        {
            j++;
        }
    }
    cout << ans << "\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
    return 0;
}