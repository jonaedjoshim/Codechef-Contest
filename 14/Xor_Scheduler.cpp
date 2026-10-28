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
        long long x, y, n;
        cin >> x >> y >> n;

        long long diff = x ^ y;
        long long total = n + 1;

        vector<pair<long long, long long>> a;

        for (int i = 0; i <= 30; i++)
        {
            if (((total >> i) & 1) == 0)
            {
                continue;
            }

            long long start_val = (total >> (i + 1)) << (i + 1);
            long long size = 1LL << i;

            long long left = ((start_val ^ x) >> i) << i;
            long long right = ((left ^ diff) >> i) << i;

            long long sum = size * right + size * (size - 1) / 2 + size;

            a.push_back({left, sum});
        }

        sort(a.begin(), a.end());

        long long current_sum = 0;
        long long answer = 0;

        for (int i = (int)a.size() - 1; i >= 0; i--)
        {
            current_sum += a[i].second;

            if (a[i].first + current_sum > answer)
            {
                answer = a[i].first + current_sum;
            }
        }

        cout << answer << '\n';
    }

    return 0;
}