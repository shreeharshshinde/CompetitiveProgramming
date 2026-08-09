#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ld = long double;
using pii = pair<int, int>;
using pll = pair<long long, long long>;
using vi = vector<int>;
using vll = vector<long long>;

#define fast                     \
    ios::sync_with_stdio(false); \
    cin.tie(nullptr);
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) (int)(x).size()
#define pb push_back

const int INF = 1e9 + 7;
const long long INFL = 1e18 + 7;
const ll MOD = 998244353;

void solve()
{
    int n;
    cin >> n;

    string s;
    cin >> s;

    string s1 = "0011";
    string s2 = "1100";
    string s3 = "0110";
    string s4 = "1001";

    int v1 = 1, v2 = 1, v3 = 1, v4 = 1;
    for (int i = 0; i < n; i++)
    {
        if (s[i] == '?')
            continue;

        if (s[i] != s1[i % 4])
            v1 = 0;
        if (s[i] != s2[i % 4])
            v2 = 0;
        if (s[i] != s3[i % 4])
            v3 = 0;
        if (s[i] != s4[i % 4])
            v4 = 0;
    }
    // maximum can be 4 only
    cout << v1 + v2 + v3 + v4 << "\n";
}

int main()
{
    fast;

    int t = 1;
    cin >> t;
    while (t--)
    {
        solve();
    }

    return 0;
}