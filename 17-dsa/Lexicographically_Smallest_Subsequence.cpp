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
        string s;
        cin >> s;
        int k;
        cin >> k;

        int n = s.size();
        string result = "";
        int start = 0;
        int rem = k;

        while (rem > 0)
        {
            int limit = n - rem;
            char best = s[start];
            int bestIdx = start;

            for (int i = start; i <= limit; i++)
            {
                if (s[i] < best)
                {
                    best = s[i];
                    bestIdx = i;
                }
            }

            result += best;
            start = bestIdx + 1;
            rem--;
        }

        cout << result << '\n';
    }

    return 0;
}