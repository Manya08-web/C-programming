#include <stdio.h>
int main()
{
    int arr[5];
    for(int j=0;j<=4;j++)
    {
        printf("Enter the element number %d",j+1);
        scanf("%d",&arr[j]);
    }
    for(int i=0;i<=4;i++)
    {
        if(i%2==0)
        {
            arr[i]=arr[i]+10;
        }
        else
        {
            arr[i]=arr[i]*2;
        }
    }
     printf("The new array is \n");
    for(int k=0;k<=4;k++)
    {
        printf("%d ",arr[k]);
}
}