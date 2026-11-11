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

        vector<long long> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        int half = n / 2;

        long long dpVal[2];
        long long dpSwaps[2];

        dpVal[0] = 0;
        dpSwaps[0] = 0;
        dpVal[1] = 0;
        dpSwaps[1] = 1;

        for (int k = 0; k + 1 < half; k++)
        {
            long long nextVal[2];
            long long nextSwaps[2];

            for (int curSwap = 0; curSwap < 2; curSwap++)
            {
                long long curLeft, curRight;
                if (curSwap == 0)
                {
                    curLeft = a[k + 1];
                    curRight = a[n - 2 - k];
                }
                else
                {
                    curLeft = a[n - 2 - k];
                    curRight = a[k + 1];
                }

                nextVal[curSwap] = -1;
                nextSwaps[curSwap] = 0;

                for (int prevSwap = 0; prevSwap < 2; prevSwap++)
                {
                    long long prevLeft, prevRight;
                    if (prevSwap == 0)
                    {
                        prevLeft = a[k];
                        prevRight = a[n - 1 - k];
                    }
                    else
                    {
                        prevLeft = a[n - 1 - k];
                        prevRight = a[k];
                    }

                    long long curValue = dpVal[prevSwap] + llabs(prevLeft - curLeft) + llabs(prevRight - curRight);

                    long long curSwapCount = dpSwaps[prevSwap] + curSwap;

                    if (curValue > nextVal[curSwap] ||
                        (curValue == nextVal[curSwap] && curSwapCount < nextSwaps[curSwap]))
                    {
                        nextVal[curSwap] = curValue;
                        nextSwaps[curSwap] = curSwapCount;
                    }
                }
            }

            dpVal[0] = nextVal[0];
            dpVal[1] = nextVal[1];
            dpSwaps[0] = nextSwaps[0];
            dpSwaps[1] = nextSwaps[1];
        }

        long long bestValue = -1;
        long long bestSwaps = 0;

        for (int finalSwap = 0; finalSwap < 2; finalSwap++)
        {
            long long lastLeft, lastRight;
            if (finalSwap == 0)
            {
                lastLeft = a[half - 1];
                lastRight = a[n - half];
            }
            else
            {
                lastLeft = a[n - half];
                lastRight = a[half - 1];
            }

            long long extra = 0;
            if (n % 2 == 0)
            {
                extra = llabs(lastLeft - lastRight);
            }
            else
            {
                long long middle = a[half];
                extra = llabs(lastLeft - middle) + llabs(middle - lastRight);
            }

            long long curValue = dpVal[finalSwap] + extra;
            long long curSwaps = dpSwaps[finalSwap];

            if (curValue > bestValue ||
                (curValue == bestValue && curSwaps < bestSwaps))
            {
                bestValue = curValue;
                bestSwaps = curSwaps;
            }
        }

        cout << bestValue << ' ' << bestSwaps << '\n';
    }

    return 0;
}