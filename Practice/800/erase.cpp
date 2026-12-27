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

        vector<long long> ara(n);
        for (int i = 0; i < n; i++)
        {
            cin >> ara[i];
        }
        cout << __gcd(ara[0], ara[n - 1]) << endl;
    }
    return 0;
}