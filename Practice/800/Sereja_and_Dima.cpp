#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<int> ara(n);

    for (int i = 0; i < n; i++)
    {
        cin >> ara[i];
    }
    int l = 0, r = n - 1;
    int s = 0, d = 0;

    bool turn = true;

    while (l <= r)
    {
        int card;
        if (ara[l] > ara[r])
        {
            card = ara[l];
            l++;
        }
        else
        {
            card = ara[r];
            r--;
        }
        if (turn)
        {
            s += card;
        }
        else
        {
            d += card;
        }
        turn = !turn;
    }
    cout << s << " " << d;
    return 0;
}