#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n, k;
        cin >> n >> k;

        int result = 0;
        for (int i = 1; i <= n; i++)
        {
            long long x;
            cin >> x;

            if ((i - 1) % (k + 1) == 0)
            {
                result = result ^ (x % 2);
            }
        }
        if (result == 1)
        {
            cout << "Alice\n";
        }
        else
        {
            cout << "Bob\n";
        }
    }
    return 0;
}