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

        vector<int> a(n);
        int mx = 0;
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
            mx = max(mx, a[i]);
        }

        vector<int> src;
        for (int i = 0; i < n; i++)
        {
            if (a[i] == mx)
            {
                src.push_back(i);
            }
        }

        if (n % 2 == 0)
        {
            int flag = 0;
            for (int i = 1; i < (int)src.size(); i++)
            {
                if ((src[i] - src[0]) % 2 != 0)
                {
                    flag = 1;
                }
            }
            if (flag == 0)
            {
                cout << -1 << '\n';
                continue;
            }
        }

        int left = 0;
        int right = n;

        while (left < right)
        {
            int mid = (left + right) / 2;

            vector<int> d0(3 * n + 2, 0);
            vector<int> d1(3 * n + 2, 0);

            for (int k = -2; k <= 2; k++)
            {
                for (int j = 0; j < (int)src.size(); j++)
                {
                    int p0 = src[j] + k * n;
                    int l = max(-n, p0 - mid);
                    int r = min(2 * n - 1, p0 + mid);
                    if (l > r)
                    {
                        continue;
                    }
                    int par = (((p0 + mid) % 2) + 2) % 2;
                    if (par == 0)
                    {
                        d0[l + n]++;
                        d0[r + n + 1]--;
                    }
                    else
                    {
                        d1[l + n]++;
                        d1[r + n + 1]--;
                    }
                }
            }

            vector<int> c(3 * n, 0);
            int s0 = 0;
            int s1 = 0;
            for (int q = 0; q < 3 * n; q++)
            {
                s0 += d0[q];
                s1 += d1[q];
                int pp = (((q - n) % 2) + 2) % 2;
                if (pp == 0 && s0 > 0)
                {
                    c[q] = 1;
                }
                if (pp == 1 && s1 > 0)
                {
                    c[q] = 1;
                }
            }

            int ok = 1;
            for (int i = 0; i < n; i++)
            {
                if (c[i] == 0 && c[i + n] == 0 && c[i + 2 * n] == 0)
                {
                    ok = 0;
                    break;
                }
            }

            if (ok == 1)
            {
                right = mid;
            }
            else
            {
                left = mid + 1;
            }
        }

        cout << left << '\n';
    }

    return 0;
}