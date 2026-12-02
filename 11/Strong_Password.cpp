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

        int ans = 0;
        int i = 0;

        while (i < n)
        {
            int j = i;
            while (j < n && s[j] == s[i])
            {
                j++;
            }

            ans += (j - i) / 3;
            i = j;
        }

        cout << ans << '\n';
    }

    return 0;
}