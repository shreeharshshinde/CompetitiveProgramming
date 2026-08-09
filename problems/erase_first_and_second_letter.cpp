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

    string s;
    cin >> s;

    vector<bool> visited(26, false);
    ll ans = 0;
    int distincts = 0;

    for (char c : s)
    {
        if (!visited[c - 'a'])
        {
            visited[c - 'a'] = true;
            distincts++;
        }
        ans += distincts;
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
