#include <stdio.h>
int main()
{
int count;
    int n;
    printf("Enter a number");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        if(n%i==0)
        {
            count++;
            }
        }
    
    if(count==2)
    printf("PRIME");
    else
    printf("not prime");
    return 0;
}