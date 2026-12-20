#include <stdio.h>
int main()
{
    int i;
    for(i=1;i<=500;i++)
    {
        int sum=0;
        int s=0;
        int id=i;
        int t=i;
        while(id>0)
        { 
            s=id%10;
            sum=sum+(s*s*s);
            id=id/10;
        }
        if(sum==t)
        {
            printf(" %d",sum);
        }
    }
}