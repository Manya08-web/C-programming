#include <stdio.h>
int f(int x)
{
    int f=1;
    for(int i=1;i<=x;i++)
   {
    f=f*i;
   }
   return f;
}
int main()
{
   int n,r;
   printf("Enter n and r");
   scanf("%d",&n);
   scanf("%d",&r);
   int ncr=1;
   ncr=f(n)/(f(r)*f(n-r));
    printf("The nCr of the n is %d",ncr);
    return 0;
}