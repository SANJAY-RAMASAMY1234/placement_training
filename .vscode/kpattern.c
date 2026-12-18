#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int star=n*2-1,star2=1;
    for(int i=1;i<=n*2-1;i++)
    {
            for(int k=1;k<=star;k++)
            {
                printf("* ");
            }
            for(int j=1;j<=star2;j++)
            {
                printf("* ");
            }
       if(i>=n)
       {
        star2+=2;
       }
       else 
        {
            star-=2;
        }
        printf("\n");
    } 
    return 0;
}
