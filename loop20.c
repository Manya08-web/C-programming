#include <stdio.h>
int main()
{
    int a,b;
    printf("Enter a number a");
    scanf("%d",&a);
    printf("Enter b ");
    scanf("%d",&b);
    int mul=1;
    int i;
    for(i=1;i<=b;i++)
    {
        mul=mul*a;
    }
    printf("Answer of the following is  %d",mul);
}