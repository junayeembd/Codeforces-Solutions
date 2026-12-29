#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int r, m, x, y;
        cin >> r >> m >> x >> y;

        if (x == 1 || x == r || y == 1 || y == m)
        {
            cout << "Alice\n";
        }
        else if ((r * m) % 2 == 0)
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