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

    int start = 0;
    int maxLength = 1;

    for (int end = 1; end < n; end++)
    {
        if (a[end] < a[end - 1])
        {
            start = end;
        }
        maxLength = max(maxLength, end - start + 1);
    }
    cout << maxLength << "\n";
}

int main()
{
    fast;

    solve();

    return 0;
}
