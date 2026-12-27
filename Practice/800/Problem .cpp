#include<iostream>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        int ara[n];
        for(int i=0;i<n;i++)
        {
            cin>>ara[i];
        }
        int num=1;
        for(int i=1;i<n;i++)
        {
            if(ara[i]>ara[i-1]+1)
            {
               num++;
            }
        }
        cout<< num <<endl;
    }
    return 0;
}
