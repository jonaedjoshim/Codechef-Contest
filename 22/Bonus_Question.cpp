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
        int n, m, k;
        cin >> n >> m >> k;

        vector<string> s(n);
        vector<int> sc(n, 0);
        for (int i = 0; i < n; i++)
        {
            cin >> s[i];
            for (int j = 0; j < m; j++)
            {
                if (s[i][j] == '1')
                {
                    sc[i]++;
                }
            }
        }

        int ans = 0;

        for (int j = 0; j < m; j++)
        {
            int cnt = 0;
            for (int i = 0; i < n; i++)
            {
                int cur = sc[i];
                if (s[i][j] == '0')
                {
                    cur++;
                }
                if (cur >= k)
                {
                    cnt++;
                }
            }
            ans = max(ans, cnt);
        }

        cout << ans << '\n';
    }

    return 0;
}