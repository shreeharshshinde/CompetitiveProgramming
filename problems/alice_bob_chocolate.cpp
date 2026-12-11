#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    if (!(cin >> n))
        return;

    vector<int> t(n);
    for (int i = 0; i < n; i++)
        cin >> t[i];

    int left = 0, right = n - 1;
    int timeA = 0, timeB = 0;
    int alice = 0, bob = 0;

    while (left <= right)
    {
        if (timeA <= timeB)
        {
            timeA += t[left];
            alice++;
            left++;
        }
        else
        {
            timeB += t[right];
            bob++;
            right--;
        }
    }
    cout << alice << " " << bob << "\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
    return 0;
}