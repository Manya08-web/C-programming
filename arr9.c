#include <stdio.h>
int main()
{
    int a[5]={5,6,8,10,14};
    int c,sum;
    for(int i=0;i<=4;i++)
    {
        for(int j=i+1;i<=4;i++)
        {
            for(int k=j+i;k<=4;k++)
            {
                sum=a[i]+a[j]+a[k];
                if(sum>=10)
                c++;
            }
        }
    }
    printf("The number of pairs is %d",c);
}