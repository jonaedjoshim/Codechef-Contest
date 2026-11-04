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
        int n, m;
        cin >> n >> m;

        int top = n, bottom = -1;
        int left = m, right = -1;

        for (int i = 0; i < n; i++)
        {
            string row;
            cin >> row;

            for (int j = 0; j < m; j++)
            {
                if (row[j] == '1')
                {
                    if (i < top)
                        top = i;
                    if (i > bottom)
                        bottom = i;
                    if (j < left)
                        left = j;
                    if (j > right)
                        right = j;
                }
            }
        }

        int height = bottom - top + 1;
        int width = right - left + 1;
        int area = height * width;

        cout << area << '\n';
    }

    return 0;
}