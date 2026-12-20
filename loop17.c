#include <stdio.h>
int main()
{
    int n;
    int f=1;
    int i;
    printf("Enter a number");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        f=f*i;
    }
    printf("The factorial of agiven number is %d",f);
}