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
        vector<int> seen(n + 2, 0);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
            seen[a[i]] = 1;
        }

        int flag = 1;
        int i = 0;
        int j = n - 1;
        while (i < j)
        {
            if (a[i] != a[j])
            {
                flag = 0;
                break;
            }
            i++;
            j--;
        }

        if (flag == 1)
        {
            cout << "NO" << '\n';
            continue;
        }

        int x = 1;
        for (int v = 1; v <= n; v++)
        {
            if (seen[v] == 0)
            {
                x = v;
                break;
            }
        }

        cout << "YES " << x << '\n';
    }

    return 0;
}