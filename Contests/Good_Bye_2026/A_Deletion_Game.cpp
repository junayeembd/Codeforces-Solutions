#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;
        vector<int> ara(n);

        for (int i = 0; i < n; i++)
        {
            cin >> ara[i];
        }
        int result = 0;
        for (int i = 0; i < n; i++)
        {
            int lr = 0;
            int ru = i - 1;
            while (lr <= ru)
            {
                int sum = ara[lr] + ara[ru];
                if (sum == ara[i])
                {
                    result++;
                    break;
                }
                else if (sum < ara[i])
                {
                    lr++;
                }
                else
                {
                    ru--;
                }
            }
        }
        cout << result << "\n";
    }
    return 0;
}