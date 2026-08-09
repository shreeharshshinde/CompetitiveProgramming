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
const int MOD = 1e9 + 7;

ll dist(pll p1, pll p2)
{
    return abs(p1.first - p2.first) + abs(p1.second - p2.second);
}

void solve()
{
    ll n, k, a, b;
    cin >> n >> k >> a >> b;

    vector<pll> cities(n);
    for (int i = 0; i < n; i++)
    {
        cin >> cities[i].first >> cities[i].second;
    }

    ll nearA = LLONG_MAX;
    ll nearB = LLONG_MAX;

    pll source = cities[a - 1];
    pll destination = cities[b - 1];

    for (int i = 0; i < k; i++)
    {
        nearA = min(nearA, dist(cities[i], source));
        nearB = min(nearB, dist(cities[i], destination));
    }

    ll ans = dist(source, destination);

    if (k > 0)
    {
        ans = min(ans, nearA + nearB);
    }

    cout << ans << "\n";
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