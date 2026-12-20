#include <stdio.h>
int main()
{
    int a;
    int b;
    printf("Enter a variable number");
    scanf("%d",&a);
     printf("Enter a variable number");
    scanf("%d",&b);
    a=a+b;
    b=a-b;
    a=(a-b);
    printf("%d %d",a,b);
    return 0;
}