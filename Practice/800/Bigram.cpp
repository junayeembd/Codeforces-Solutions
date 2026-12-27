#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int k;
        cin >> k;

        int count = 0;
        bool found = false;
        for (int i = 0; i < k; i++)
        {
            long long c;
            cin >> c;

            if (c >= 3)
            {
                found = true;
            }
            if (c >= 2)
            {
                count++;
            }
        }
        if (found || count >= 2)
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }
    return 0;
}