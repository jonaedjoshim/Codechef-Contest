#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    string s;
    cin >> s;

    int bestStart = -1, bestEnd = -1, bestLen = 0;

    int i = 0;
    while (i < n)
    {
        if (s[i] == 'm')
        {
            int start = i;
            while (i < n && s[i] == 'm')
            {
                i++;
            }
            int end = i - 1;
            int len = end - start + 1;

            if (len > bestLen)
            {
                bestLen = len;
                bestStart = start;
                bestEnd = end;
            }
        }
        else
        {
            i++;
        }
    }

    cout << bestStart << " " << bestEnd << '\n';

    return 0;
}