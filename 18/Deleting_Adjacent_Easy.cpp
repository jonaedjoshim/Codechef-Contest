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

        vector<long long> arr(n + 1);
        for (int i = 1; i <= n; i++)
        {
            cin >> arr[i];
        }

        vector<long long> leftMax(n + 1, 0);
        vector<long long> rightMax(n + 1, 0);

        priority_queue<long long> maxHeap;
        long long prefixSum = 0;
        long long minSumLeft = 0;

        for (int i = 1; i <= n; i++)
        {
            prefixSum += arr[i];
            maxHeap.push(arr[i]);
            minSumLeft += arr[i];

            if ((int)maxHeap.size() > i / 2)
            {
                minSumLeft -= maxHeap.top();
                maxHeap.pop();
            }
            leftMax[i] = prefixSum - 2 * minSumLeft;
        }

        priority_queue<long long, vector<long long>, greater<long long>> minHeap;
        long long suffixSum = 0;
        long long minSumRight = 0;

        for (int j = 1; j <= n; j++)
        {
            long long x = arr[n - j + 1];
            suffixSum += x;
            minHeap.push(x);
            minSumRight += x;

            if ((int)minHeap.size() > j / 2)
            {
                minSumRight -= minHeap.top();
                minHeap.pop();
            }
            rightMax[j] = 2 * minSumRight - suffixSum;
        }

        if (n % 2 == 0)
        {
            cout << leftMax[n] << '\n';
        }
        else
        {
            long long ans = LLONG_MIN;
            for (int p = 1; p <= n; p += 2)
            {
                long long currentVal = arr[p] + leftMax[p - 1] + rightMax[n - p];
                ans = max(ans, currentVal);
            }
            cout << ans << '\n';
        }
    }

    return 0;
}