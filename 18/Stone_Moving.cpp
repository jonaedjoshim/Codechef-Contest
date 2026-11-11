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

        vector<long long> piles(n + 2);
        for (int i = 1; i <= n; i++)
        {
            cin >> piles[i];
        }

        vector<long long> delta(n + 3, 0);
        long long carry = 0;
        long long totalMoved = 0;

        for (int i = 1; i <= n; i++)
        {
            carry += delta[i];
            long long currentStones = piles[i] + carry;
            long long moveCount = min(currentStones, (long long)(n - i));

            if (moveCount > 0)
            {
                totalMoved += moveCount;
                delta[i + 1] += 1;
                delta[i + moveCount + 1] -= 1;
            }
        }

        cout << totalMoved << '\n';
    }

    return 0;
}