#include<stdio.h>
#include<string.h>

int main()
{
    int t;
    scanf("%d", &t);
    char str[]="codeforces";
    for( int i=0;i<t;i++)
    {
        char c;
        scanf(" %c", &c);
        int found=0;
        for ( int j=0;str[j] !='\0';j++)
        {
            if(str[j]==c)
            {
                found=1;
                break;
            }
        }
        if( found)
        {
            printf("YES\n");
        }
        else
        {
            printf("NO\n");
        }
    }
    return 0;
}
