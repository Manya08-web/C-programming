#include <stdio.h>
int main()
{
    int a[8];
    for(int i=0;i<=7;i++)
    {
        printf("Enter the elemnet number %d",i);
        scanf("%d",&a[i]);
    }
    for(int j=0;j<=7;j++)
    {
        printf("%d  ",a[j]);
    }
}