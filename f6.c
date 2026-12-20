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
int comb(int n,int r)
{
 int ncr=1;
   ncr=f(n)/(f(r)*f(n-r));
   return ncr;
}
int main()
{
   int n;
   printf("Enter n");
   scanf("%d",&n);
   for(int i=0;i<=(n-1);i++)
   {
    for(int k=0;k<=(n-1-i);k++)
    {
        printf(" ");
    }
    for(int j=0;j<=i;j++)
    {
        printf("%d ",comb(i,j));
    }
    printf("\n");
   }
    return 0;
}