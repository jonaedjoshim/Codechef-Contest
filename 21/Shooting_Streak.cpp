#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        string s;
        cin >> n >> s;
        int score = 0;
        for (int i = 0; i < n; i++)
        {
            if (s[i] == '1')
            {
                score += (i > 0 && s[i - 1] == '1') ? 2 : 1;
            }
        }
        cout << score << '\n';
    }
    return 0;
}