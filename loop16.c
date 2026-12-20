#include <stdio.h>
int main()
{
    int n;
    int sum;
    printf("Enter a number");
    scanf("%d",&n);
    if(n%2==0)
    {
        sum=((-1)*n)/2;
    }
    else
    {
        sum=(((1-n))/2)+n;
    }
    printf("The sum of the series is %d",sum);
}