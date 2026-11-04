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
        int n;
        string s;
        cin >> n >> s;

        int total_ones = 0;
        for (int i = 0; i < n; i++)
        {
            if (s[i] == '1')
            {
                total_ones++;
            }
        }

        if (s[n - 1] == '0')
        {
            cout << total_ones << '\n';
            continue;
        }

        int ans = n - total_ones;
        int pre_ones = 0;
        int pre_zeros = 0;

        for (int k = 1; k < n; k++)
        {
            if (s[k - 1] == '1')
            {
                pre_ones++;
            }
            else
            {
                pre_zeros++;
            }

            if (s[k - 1] == '1' && s[k] == '1')
            {
                continue;
            }

            int zeros_right = (n - total_ones) - pre_zeros;
            int need = pre_ones + zeros_right;
            ans = min(ans, need);
        }

        cout << ans << '\n';
    }

    return 0;
}