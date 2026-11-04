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

        sort(a.begin(), a.end());

        int ans = 0;

        for (int i = 0; i < n; i++)
        {
            int low_cnt = upper_bound(a.begin(), a.end(), a[i]) - a.begin();
            int hi_cnt = n - low_cnt;

            if (low_cnt > hi_cnt)
            {
                ans++;
            }
        }

        cout << ans << "\n";
    }

    return 0;
}