#include <stdio.h>
int main()
{
    int x;
    printf("Enter a number");
    scanf("%d",&x);
    if((x%5==0||x%3==0)&& x%15!=0)
    printf("Number is divible by 5 or 3 but not by 15");
    else
    printf("the number is meeting the requireed condition");
    return 0;
}