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

        int odd = 0;
        int div = 0;
        int rem = 0;

        for (int i = 0; i < n; i++)
        {
            long long x;
            cin >> x;

            if (x % 2 == 1)
            {
                odd++;
            }
            else if (x % 4 == 0)
            {
                div++;
            }
            else
            {
                rem++;
            }
        }
        int top = max(odd, max(div, rem));
        cout << top << endl;
    }
    return 0;
}