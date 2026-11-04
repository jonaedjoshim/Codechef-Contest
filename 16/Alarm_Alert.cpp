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
        long long x, y, d;
        cin >> x >> y >> d;

        long long g = __gcd(x, y);
        long long best = LLONG_MAX;

        long long lim1 = y / g;
        for (long long i = 1; i <= lim1; i++)
        {
            long long cur = i * x;
            if (cur % y <= d)
            {
                best = min(best, cur);
                break;
            }
        }

        long long lim2 = x / g;
        for (long long i = 1; i <= lim2; i++)
        {
            long long cur = i * y;
            if (cur % x <= d)
            {
                best = min(best, cur);
                break;
            }
        }

        cout << best << '\n';
    }

    return 0;
}