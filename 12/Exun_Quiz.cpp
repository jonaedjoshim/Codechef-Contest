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
        int n, s;
        cin >> n >> s;

        int best = -1;

        for (int correct = 0; correct <= n; correct++)
        {
            int wrong = 4 * correct - s;

            if (wrong < 0)
            {
                continue;
            }

            int attempts = correct + wrong;

            if (attempts > n)
            {
                continue;
            }

            if (best == -1 || attempts < best)
            {
                best = attempts;
            }
        }

        cout << best << '\n';
    }

    return 0;
}