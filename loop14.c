#include<stdio.h>
int main()
{
    int n;
    int sum;
    printf("Enter n");
    scanf("%d",&n);
    int i;
    for(i=1;i<=n;i++)
    {
        if(i%2==0)
        {
            sum=sum-i;
        }
        else{
            sum=sum+i;
        }
    }
    printf("The sum of the series is %d",sum);
}