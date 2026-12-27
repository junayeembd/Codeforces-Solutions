#include <bits/stdc++.h>
using namespace std;

int main()
{
    int k, r;
    cin >> k >> r;

    int i = 1;
    while (true)
    {
        int total = k * i;

        if (total % 10 == 0 || total % 10 == r)
        {
            cout << i;
            break;
        }
        i++;
    }
    return 0;
}