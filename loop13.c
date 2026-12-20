#include <stdio.h>
int main()
{
    int n,rev,sum,s;
    printf("Enter a number");
    scanf("%d",&n);
    int nd=n;
    while(n>0)
    {
        s=n%10;
        rev=rev*10+s;
        n=n/10;
    }
    sum=nd+rev;
    printf("The sum of the number and its duplicate is %d",sum);
}