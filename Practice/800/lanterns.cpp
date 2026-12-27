#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, l;
    cin >> n >> l;

    vector<int> ara(n);

    for (int i = 0; i < n; i++)
    {
        cin >> ara[i];
    }
    sort(ara.begin(), ara.end());
    double ans = max(ara[0], l - ara[n - 1]) * 1.0;

    for (int i = 1; i < n; i++)
    {
        ans = max(ans, (ara[i] - ara[i - 1]) / 2.0);
    }

    cout << fixed << setprecision(10) << ans;

    return 0;
}