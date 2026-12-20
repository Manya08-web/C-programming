#include <stdio.h>
int main()
{
    int arr[5];
    int pr=1;
    for(int i=0;i<=4;i++)
    {
        printf("Enter the elemnt number %d",i+1);
        scanf("%d",&arr[i]);
    }
    for(int j=0;j<=4;j++)
    {
        pr=pr*arr[j];
    }
    printf("The product of the array is %d",pr);
}