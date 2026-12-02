#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
    {
        long long n, m;
        int k;
        cin >> n >> m >> k;

        vector<pair<long long, long long>> p(k);
        for (int i = 0; i < k; i++)
        {
            cin >> p[i].first >> p[i].second;
        }

        sort(p.begin(), p.end());

        vector<long long> tail;
        for (int i = 0; i < k; i++)
        {
            long long y = p[i].second;
            vector<long long>::iterator it = upper_bound(tail.begin(), tail.end(), y);
            if (it == tail.end())
            {
                tail.push_back(y);
            }
            else
            {
                *it = y;
            }
        }

        long long ans = n + m - 1 + (long long)tail.size();
        cout << ans << '\n';
    }

    return 0;
}