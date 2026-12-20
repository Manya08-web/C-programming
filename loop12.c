# include <stdio.h>
int main()
{
    int n;
    printf("Enter a number");
    scanf("%d",&n);
    int rev;
    int s;
    while(n>0)
    {
        s=n%10;
        rev=rev*10+s;
        n=n/10;
    }
    printf("The reverse of the number is %d",rev);
    return 0;
}