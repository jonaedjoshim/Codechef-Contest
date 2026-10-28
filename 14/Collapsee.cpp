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

        vector<long long> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        long long answer = a[n - 1] - a[n - 2];

        for (int i = 0; i < n - 2; i++)
        {
            answer += llabs(a[i]);
        }

        cout << answer << '\n';
    }

    return 0;
}