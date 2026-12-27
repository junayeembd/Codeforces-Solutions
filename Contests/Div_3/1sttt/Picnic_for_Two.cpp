#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        long long n, a, b;
        cin >> n >> a >> b;

        long long g1 = gcd(n, a);
        long long g2 = gcd(n, b);

        long long result = (g1 / gcd(g1, g2)) * g2;

        cout << n / result << endl;
    }
    return 0;
}