#include <bits/stdc++.h>
using namespace std;

const long long mod = 998244353;
const int max_n = 5000;
const int max_k = 2501;

vector<int> dp;
long long fact[max_n + 5];
long long inv_fact[max_n + 5];
long long inv[max_n + 5];

long long power(long long base, long long p)
{
    long long result = 1;
    base %= mod;
    while (p > 0)
    {
        if (p & 1)
        {
            result = result * base % mod;
        }
        base = base * base % mod;
        p >>= 1;
    }
    return result;
}

long long get_dp(int n, int k)
{
    if (n < 0 || k < 0 || k >= max_k)
    {
        return 0;
    }
    return dp[n * max_k + k];
}

long long nCr(int n, int r)
{
    if (r < 0 || r > n || n < 0)
    {
        return 0;
    }
    return fact[n] * inv_fact[r] % mod * inv_fact[n - r] % mod;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    dp.assign((max_n + 1) * max_k, 0);
    dp[0] = 1;
    for (int i = 2; i <= max_n; i++)
    {
        for (int j = 0; j < max_k; j++)
        {
            long long val = dp[(i - 1) * max_k + j];
            if (j > 0)
            {
                val += dp[(i - 2) * max_k + j - 1];
            }
            val %= mod;
            dp[i * max_k + j] = (int)(val * (i - 1) % mod);
        }
    }

    fact[0] = 1;
    for (int i = 1; i <= max_n; i++)
    {
        fact[i] = fact[i - 1] * i % mod;
    }
    inv_fact[max_n] = power(fact[max_n], mod - 2);
    for (int i = max_n; i >= 1; i--)
    {
        inv_fact[i - 1] = inv_fact[i] * i % mod;
    }
    inv[1] = 1;
    for (int i = 2; i <= max_n; i++)
    {
        inv[i] = (mod - (mod / i) * inv[mod % i] % mod) % mod;
    }

    int t;
    cin >> t;

    while (t--)
    {
        int n, m, k, d;
        cin >> n >> m >> k >> d;

        for (int i = 0; i < n; i++)
        {
            int a;
            cin >> a;
        }

        if (d + 1 > m)
        {
            cout << 0 << '\n';
            continue;
        }

        int remaining = m - d;
        long long total_x = power(m, n);
        long long ans = 0;

        for (int i = 0; i <= remaining - 1; i++)
        {
            long long ways = get_dp(remaining - 1 - i, k - 1 - i) + get_dp(remaining - i, k - i);
            ways %= mod;
            if (ways == 0)
            {
                continue;
            }
            ways = ways * nCr(remaining - 1, i) % mod;
            long long sum_val = (total_x - power(i, n) + mod) % mod * inv[m - i] % mod;
            ans = (ans + sum_val * ways) % mod;
        }

        ans = ans * nCr(m, d + 1) % mod;
        cout << ans << '\n';
    }

    return 0;
}