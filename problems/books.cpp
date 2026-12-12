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
    int n, t;
    cin >> n >> t;

    vector<int> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    int start = 0;
    int time = 0;
    int maxBooks = 0;

    for (int end = 0; end < n; end++)
    {
        time += a[end];

        while (time > t)
        {
            time -= a[start];
            start++;
        }
        maxBooks = max(maxBooks, end - start + 1);
    }
    cout << maxBooks << "\n";
}

int main()
{
    fast;

    solve();

    return 0;
}
