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
        cin >> n;

        vector<long long> a(n + 2, 0);
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
        }

        vector<long long> diff(n + 2, 0);
        int ans = 0;

        for (int i = 1; i < n; i++)
        {
            diff[i] = a[i + 1] - a[i];
            if (diff[i] == 0)
            {
                ans++;
            }
        }

        int max_inc = 0;
        int max_gain = 0;

        for (int i = 1; i <= n; i++)
        {
            int r_gain = 0;
            int l_gain = 0;

            if (i < n)
            {
                if (diff[i] == 0)
                {
                    r_gain = -1;
                    l_gain = -1;
                }
                else if (diff[i] == 1)
                {
                    r_gain = 1;
                }
                else if (diff[i] == -1)
                {
                    l_gain = 1;
                }
            }

            max_gain = max(max_gain, max_inc + r_gain);
            max_inc = max(max_inc, l_gain);
        }

        cout << ans + max_gain << '\n';
    }

    return 0;
}