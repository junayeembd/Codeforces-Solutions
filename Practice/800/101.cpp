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

        int best = 0;
        int l = -1;
        int r = -1;
        int st = -1;

        for (int i = 0; i < n; i++)
        {
            if (ara[i] != 0)
            {
                if (st == -1)
                {
                    st = i;
                }
                if (i - st + 1 > best)
                {
                    best = i - st + 1;
                    l = st;
                    r = i;
                }
            }
            if (ara[i] == 1)
            {
                st = i;
            }
        }
        for (int i = 0; i < n; i++)
        {
            if (ara[i] == -1)
            {
                ara[i] = 0;
            }
        }
        if (l != -1)
        {
            ara[l] = 1;
            ara[r] = 1;
        }

        for (int i = 0; i < n; i++)
        {
            cout << ara[i] << " ";
        }

        cout << endl;
    }

    return 0;
}