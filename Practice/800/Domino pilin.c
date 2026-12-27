#include<stdio.h>
int main()
{
    int M,N;
    int max_dominos;

    scanf("%d %d", &M, &N);
    max_dominos=(M*N)/2;
    printf("%d\n",max_dominos);
    return 0;
}
