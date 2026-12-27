#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        string s;
        cin >> s;

        int last = 0;
        int fast = 0;

        for (int i = 0; i < 3; i++)
        {
            fast += s[i] - '0';
        }
        for (int i = 3; i < 6; i++)
        {
            last += s[i] - '0';
        }
        if (fast == last)
        {
            cout << "YES\n";
        }
        else
        {
            cout << "NO\n";
        }
    }
    return 0;
}