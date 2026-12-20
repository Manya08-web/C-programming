#include <stdio.h>
int main()
{
    int a[6]={2,5,4,1,6,4};
    int b[6];
    for(int i=0;i<=5;i++)
    {
     b[6-(i+1)]=a[i];
    }
for(int k=0;k<=5;k++)
{
    printf("%d ",b[k]);
}
}