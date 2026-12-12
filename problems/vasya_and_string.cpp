#include <bits/stdc++.h>
using namespace std;

#define fast                     \
    ios::sync_with_stdio(false); \
    cin.tie(nullptr);

void solve()
{
    int n, k;
    if (!(cin >> n >> k))
        return;

    string s;
    cin >> s;

    int countA = 0, countB = 0;
    int left = 0;
    int maxLength = 0;

    for (int right = 0; right < n; right++)
    {
        if (s[right] == 'a')
            countA++;
        else
            countB++;

        while (min(countA, countB) > k)
        {
            if (s[left] == 'a')
                countA--;
            else
                countB--;
            left++;
        }

        maxLength = max(maxLength, right - left + 1);
    }

    cout << maxLength << "\n";
}

int main()
{
    fast;
    solve();
    return 0;
}