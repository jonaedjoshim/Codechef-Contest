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
        long long n;
        cin >> n;

        long long left = 1;
        long long right = 2000000;
        long long res = 1;

        while (left <= right)
        {
            long long mid = left + (right - left) / 2;

            long long half = mid * (mid - 1) / 2;
            long long block = half * (mid + 1) / 3;
            long long need = mid + block;

            if (need <= n)
            {
                res = mid;
                left = mid + 1;
            }
            else
            {
                right = mid - 1;
            }
        }

        cout << res << '\n';
    }

    return 0;
}