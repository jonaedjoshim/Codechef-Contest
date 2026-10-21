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
        int n, k;
        cin >> n >> k;

        vector<int> p(n);
        for (int i = 0; i < n; i++)
        {
            cin >> p[i];
        }

        vector<int> tree(2 * n, 0);
        long long ans = 0;
        int flag = 1;

        for (int i = 0; i < n; i++)
        {
            int small_left = 0;
            int l = n;
            int r = p[i] - 1 + n;

            while (l < r)
            {
                if (l & 1)
                {
                    small_left += tree[l];
                    l++;
                }
                if (r & 1)
                {
                    r--;
                    small_left += tree[r];
                }
                l >>= 1;
                r >>= 1;
            }

            if (small_left > 0)
            {
                if (k == 1)
                {
                    flag = 0;
                }
                else
                {
                    ans += (small_left + k - 2) / (k - 1);
                }
            }

            for (int pos = p[i] - 1 + n; pos > 0; pos >>= 1)
            {
                tree[pos]++;
            }
        }

        if (flag == 1)
        {
            cout << ans << '\n';
        }
        else
        {
            cout << -1 << '\n';
        }
    }

    return 0;
}