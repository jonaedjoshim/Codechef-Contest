#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int x, y;
    cin >> x >> y;

    int small = min(x, y);
    int big = max(x, y);

    int between = big - small - 1;
    cout << between << '\n';

    return 0;
}