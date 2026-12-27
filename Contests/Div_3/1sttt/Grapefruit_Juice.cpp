#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n, k, x;
        cin >> n >> k >> x;

        vector<int> ara(n);

        long long sum = 0;
        for (int i = 0; i < n; i++)
        {
            cin >> ara[i];
            sum += ara[i];
        }
        sort(ara.begin(), ara.end());
        long long result = sum;
        for (int i = 0; i + k <= n; i += k)
        {
            long long mel = 0;
            for (int j = i; j < i + k; j++)
            {
                mel += ara[j];
            }
            sum = sum - mel + x;
            result = max(sum, result);
        }
        cout << result << endl;
    }
    return 0;
}