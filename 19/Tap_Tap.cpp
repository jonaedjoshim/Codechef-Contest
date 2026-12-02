#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    const int MOD = 998244353;

    int t;
    cin >> t;

    while (t--)
    {
        int n;
        long long cooldown;
        cin >> n >> cooldown;

        vector<long long> times(n + 2, 0);
        for (int i = 1; i <= n; i++)
        {
            cin >> times[i];
        }

        vector<long long> dp(n + 2, 0);
        dp[0] = 1;

        int leftLimit = 0;
        int windowEnd = 0;

        for (int i = 1; i < n; i++)
        {
            long long minAllowedTime = times[i + 1] - cooldown;

            while (windowEnd + 1 <= i - 1 && times[windowEnd + 1] <= minAllowedTime)
            {
                windowEnd++;
            }

            long long currentWays = 0;
            if (windowEnd >= leftLimit)
            {
                currentWays = dp[windowEnd];
                if (leftLimit > 0)
                {
                    currentWays = (currentWays - dp[leftLimit - 1] + MOD) % MOD;
                }
            }

            if (times[i + 1] - times[i] < cooldown)
            {
                leftLimit = i;
            }

            dp[i] = (dp[i - 1] + currentWays) % MOD;
        }

        long long totalWays = dp[n - 1];
        if (leftLimit > 0)
        {
            totalWays = (totalWays - dp[leftLimit - 1] + MOD) % MOD;
        }

        totalWays = totalWays * 2 % MOD;

        cout << totalWays << '\n';
    }

    return 0;
}