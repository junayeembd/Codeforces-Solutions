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
        cin >> n >> s;

        vector<int> mem;
        vector<int> p(n + 1, 0);

        for (int i = 1; i <= n; i++)
        {
            if (s[i - 1] == '1')
            {
                mem.push_back(i);
            }
            else if (s[i - 1] == '2')
            {
                if (mem.empty())
                {
                    p[i] = 1;
                }
                else
                {
                    int x = mem.back();
                    mem.pop_back();
                    p[x] = 1;
                }
            }
            else
            {
                p[i] = 1;
            }
        }
        int count = 0;
        for (int i = 1; i <= n; i++)
        {
            if (p[i] == 0)
            {
                count++;
            }
        }
        cout << count << endl;
        for (int i = 1; i <= n; i++)
        {
            if (p[i] == 0)
            {
                cout << i << " ";
            }
        }
        cout << endl;
    }
    return 0;
}