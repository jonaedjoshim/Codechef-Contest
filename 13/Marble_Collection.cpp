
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

        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        int ans = 0;

        for (int i = 0; i < n; i++)
        {
            int mn = INT_MAX;

            for (int j = 0; j < n; j++)
            {
                if (i != j)
                {
                    mn = min(mn, a[j]);
                }
            }

            ans += min(a[i], 2 * mn);
        }

        cout << ans << '\n';
    }

    return 0;
}
