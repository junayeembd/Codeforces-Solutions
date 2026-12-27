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

        int f0 = s.find('0');
        int f1 = s.find('1');

        if (f0 < f1)
        {
            s.erase(f0, 1);
            s.erase(s.find('1'), 1);
        }
        else
        {
            s.erase(f1, 1);
            s.erase(s.find('0'), 1);
        }
        cout << s << '\n';
    }
    return 0;
}