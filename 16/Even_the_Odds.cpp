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

        int cnt = 0;
        int first = -1;
        int last = -1;

        for (int i = 1; i <= n; i++)
        {
            int x;
            cin >> x;

            if (x % 2 == 1)
            {
                cnt++;
                if (first == -1)
                {
                    first = i;
                }
                last = i;
            }
        }

        if (cnt % 2 == 0)
        {
            cout << n << '\n';
        }
        else
        {
            int ans = max(n - first, last - 1);
            cout << ans << '\n';
        }
    }

    return 0;
}