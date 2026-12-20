#include <stdio.h>
int main()
{
    int a,b,c;
    printf("Enter three numbers");
    scanf("%d",&a);
    scanf("%d",&b);
    scanf("%d",&c);
    if(a>b&&a>c)
    printf("a is greatest number of all");
    else if(b>a&&b>c)
    printf("b is a greatest number of all");
    else if(c>a&&c>b)
    printf("c is greatest number of all");
return 0;
}