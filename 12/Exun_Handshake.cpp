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
        long long m;
        cin >> n >> m;

        vector<int> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        sort(a.begin(), a.end());

        long long people = 0;
        int invited = 0;

        for (int i = 0; i < n; i++)
        {
            long long new_people = people + a[i];
            long long hands = new_people * (new_people - 1) / 2;

            if (hands <= m)
            {
                people = new_people;
                invited = invited + 1;
            }
            else
            {
                break;
            }
        }

        cout << invited << '\n';
    }

    return 0;
}