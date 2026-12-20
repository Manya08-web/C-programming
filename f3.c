#include <stdio.h>
int nf(int n)
{
    int nf=1;
    for(int i=1;i<=n;i++)
   {
    nf=nf*i;
   }return nf;
}
int rf(int r)
{
    int rf=1;
  for(int j=1;j<=r;j++)
   {
    rf=rf*j;
   }
   return rf;
}
int nrf(int n,int r)
{
    int nrf=1;
    for(int k=1;k<=(n-r);k++)
   {
    nrf=nrf*k;
   }
   return nrf;
}
int main()
{
 int n,r;
   printf("Enter n and r");
   scanf("%d",&n);
   scanf("%d",&r);
   int ncr;
    ncr=nf(n)/(nrf(n,r)*rf(r));
   printf("The nCr for the followingn is %d",ncr);
   return 0;
}