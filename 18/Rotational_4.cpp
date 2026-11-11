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
        string s;
        cin >> s;

        int count = 0;

        for (int i = 0; i < n; i++)
        {
            int last = s[(i + n - 1) % n] - '0';
            int secondLast = s[(i + n - 2) % n] - '0';
            int num = secondLast * 10 + last;

            if (num % 4 == 0)
            {
                count++;
            }
        }

        cout << count << '\n';
    }

    return 0;
}