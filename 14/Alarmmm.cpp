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

        string s;
        cin >> s;

        int ans = 0;

        for (int i = n - 1; i >= 0; i--)
        {
            if (s[i] == '1')
            {
                ans++;
                i = i - k;
            }
        }

        cout << ans << '\n';
    }

    return 0;
}