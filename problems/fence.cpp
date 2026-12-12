#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n, k;
    if (!(cin >> n >> k))
        return;

    vector<int> h(n);
    for (int i = 0; i < n; i++)
        cin >> h[i];

    int windowSum = 0;
    int minSum = INT_MAX;
    int bestIdx = -1;

    for (int i = 0; i < k; i++)
    {
        windowSum += h[i];
    }

    minSum = windowSum;
    bestIdx = 0;

    for (int i = k; i < n; i++)
    {
        windowSum += h[i] - h[i - k];
        minSum = min(minSum, windowSum);
        if (windowSum == minSum)
            bestIdx = i - k + 1;
    }
    cout << bestIdx + 1 << "\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
    return 0;
}