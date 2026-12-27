#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;

    vector<int> ara(m);
    for (int i = 0; i < m; i++)
    {
        cin >> ara[i];
    }
    sort(ara.begin(), ara.end());
    int result = INT_MAX;

    for (int i = 0; i <= m - n; i++)
    {
        int dif = ara[i + n - 1] - ara[i];
        result = min(result, dif);
    }
    cout << result << "\n";

    return 0;
}