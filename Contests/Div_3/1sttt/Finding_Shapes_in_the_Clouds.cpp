#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        string s;
        cin >> n;
        cin >> s;
        bool found = false;

        for (int i = 1; i < n; i++)
        {
            if (s[i] == s[i - 1])
            {
                found = true;
                break;
            }
        }
        if (n % 2 == 0 && found == true)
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