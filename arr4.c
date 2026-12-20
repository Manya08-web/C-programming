#include <stdio.h>
int main()
{
    int arr[4];
    for(int i=0;i<=3;i++)
    {
        printf("Enter the elemnet number%d",i+1);
        scanf("%d",&arr[i]);
    }
    int max=arr[0];
    for(int j=1;j<=4;j++)
    {
        if(arr[j]>max)
        {
            max=arr[j];
        }
    }
    printf("The max of these is %d",max);
}