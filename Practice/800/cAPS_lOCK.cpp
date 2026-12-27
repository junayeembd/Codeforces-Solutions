#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin >> s;

    bool found = true;
    int l = s.size();
    for (int i = 1; i < l; i++)
    {
        if (s[i] >= 'a' && s[i] <= 'z')
        {
            found = false;
            break;
        }
    }
    if (found)
    {
        for (int i = 0; i < l; i++)
        {
            if (s[i] >= 'a' && s[i] <= 'z')
            {
                s[i] = s[i] - 32;
            }
            else
            {
                s[i] = s[i] + 32;
            }
        }
    }
    cout << s << endl;
    return 0;
}