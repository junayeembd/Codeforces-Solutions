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

        string st;
        cin >> st;

        bool v[26] = {false};

        for (int i = 0; i < n / 2; i++)
        {
            char x = st[i];
            char y = st[n - 1 - i];

            if (x > y)
            {
                swap(x, y);
            }

            for (char j = x + 1; j <= y; j++)
            {
                v[j - 'a'] = true;
            }
        }

        int result = 0;

        for (int i = 0; i < 26; i++)
        {
            if (v[i] == true)
            {
                result++;
            }
        }

        cout << result << "\n";
    }

    return 0;
}