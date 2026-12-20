#include <stdio.h>
int main()
{
    int arr[5];
    int sum;
    for(int i=0;i<=4;i++)
    {
        printf(" Enter the element number %d",i+1);
        scanf("%d",&arr[i]);
    }
    for(int j=0;j<=4;j++)
    {
        sum=sum+arr[j];
    }
    printf("The sum is %d",sum);
    return 0;
}