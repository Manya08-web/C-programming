#include <stdio.h>
int main()
{
    int a,b;
    int n;
    printf("Enter n");
    scanf("%d",&n);
    a=1;
    b=1;
    int c;
    for(int i=1;i<=(n-2);i++)
    {
        c=a+b;
        a=b;
        b=c;
    }
    printf("The sum is %d",c);
}