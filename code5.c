#include <stdio.h>
int main()
{
    int x;
    printf("Enter a number");
    scanf("%d",&x);
    if(x%5==0&&x%3==0)
    printf("Number is divible by 5 and 3");
    else
    printf("Number is not divisilbe by 5 and 3");
}