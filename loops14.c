#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number");
    scanf("%d",&n);
    int s,sum;
    while(n>0)
    {
    s=n%10;
    sum=sum+s;
    n=n/10;
}
printf("The sun of digits=%d",sum);
}