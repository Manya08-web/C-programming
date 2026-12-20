#include <stdio.h>
int main()
{
     int a[5]={1,3,5,7,13};
     int sum;
     int c;
     for(int i=0;i<=4;i++)
     {
        for(int j=i+1;j<=4;j++)
        {
            sum=a[i]+a[j];
            if(sum>=10)
            c++;
     }
     }
     printf("The number of pairs is %d",c);
}