#include <bits/stdc++.h>
using namespace std;

long long dist(pair<long long, long long> p, pair<long long, long long> q)
{
    return max(llabs(p.first - q.first), llabs(p.second - q.second));
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
    {
        long long n, m, r, c;
        cin >> n >> m >> r >> c;

        vector<pair<long long, long long>> v;
        v.push_back(make_pair(1LL, 1LL));
        v.push_back(make_pair(1LL, m));
        v.push_back(make_pair(n, 1LL));
        v.push_back(make_pair(n, m));

        sort(v.begin(), v.end());
        v.erase(unique(v.begin(), v.end()), v.end());

        pair<long long, long long> st = make_pair(r, c);
        long long ans = LLONG_MAX;

        do
        {
            long long cur = dist(st, v[0]);
            for (int i = 1; i < (int)v.size(); i++)
            {
                cur += dist(v[i - 1], v[i]);
            }
            ans = min(ans, cur);
        } while (next_permutation(v.begin(), v.end()));

        cout << ans << '\n';
    }

    return 0;
}