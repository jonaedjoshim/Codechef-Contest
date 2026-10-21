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
        int d;
        cin >> n >> d;

        string s = to_string(n);
        int length = s.size();

        int bad_position = -1;
        for (int i = 0; i < length; i++)
        {
            if (s[i] - '0' == d)
            {
                bad_position = i;
                break;
            }
        }

        if (bad_position == -1)
        {
            cout << n << '\n';
            continue;
        }

        int small_digit = (d == 0) ? 1 : 0;
        long long answer = -1;

        for (int pos = 0; pos <= bad_position; pos++)
        {
            int current_digit = s[pos] - '0';

            for (int next_digit = current_digit + 1; next_digit <= 9; next_digit++)
            {
                if (next_digit == d)
                {
                    continue;
                }

                long long value = 0;
                for (int i = 0; i < pos; i++)
                {
                    value = value * 10 + (s[i] - '0');
                }
                value = value * 10 + next_digit;
                for (int i = pos + 1; i < length; i++)
                {
                    value = value * 10 + small_digit;
                }

                if (answer == -1 || value < answer)
                {
                    answer = value;
                }
            }
        }

        if (answer == -1)
        {
            long long first = (d == 1) ? 2 : 1;
            for (int i = 0; i < length; i++)
            {
                first = first * 10 + small_digit;
            }
            answer = first;
        }

        cout << answer << '\n';
    }

    return 0;
}