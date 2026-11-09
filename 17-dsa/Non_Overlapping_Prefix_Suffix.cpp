#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    int n = s.size();

    vector<int> pi(n, 0);
    for (int i = 1; i < n; i++)
    {
        int j = pi[i - 1];
        while (j > 0 && s[i] != s[j])
        {
            j = pi[j - 1];
        }
        if (s[i] == s[j])
        {
            j++;
        }
        pi[i] = j;
    }

    int ans = 0;
    int len = pi[n - 1];

    while (len > 0)
    {
        if (len <= n / 2)
        {
            ans = len;
            break;
        }
        len = pi[len - 1];
    }

    cout << ans << '\n';

    return 0;
}