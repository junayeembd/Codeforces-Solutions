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

    int high = ara[0], low = ara[0];
    int count = 0;

    for (int i = 1; i < n; i++)
    {
        if (ara[i] > high)
        {
            high = ara[i];
            count++;
        }
        else if (ara[i] < low)
        {
            low = ara[i];
            count++;
        }
    }
    cout << count << endl;
    return 0;
}