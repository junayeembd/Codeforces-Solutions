#include <iostream>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        long long k;
        cin >> n >> k;
        long long sum = 0;
        int a[100000];
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
            sum += a[i];
        }
        if (k>=n && k<= 2*n - 1)
            cout << "YES\n";
        else
            cout << "NO\n";
    }
    return 0;
}
