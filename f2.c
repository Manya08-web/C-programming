#include <stdio.h>
int main()
{
    int n,r;
    int nf=1,nrf=1,rf=1;
   printf("Enter n and r");
   scanf("%d",&n);
   scanf("%d",&r);
   int ncr;
   for(int i=1;i<=n;i++)
   {
    nf=nf*i;
   }
   for(int j=1;j<=r;j++)
   {
    rf=rf*j;
   }
   for(int k=1;k<=(n-r);k++)
   {
    nrf=nrf*k;
   }
   ncr=nf/(nrf*rf);
   printf("The nCr for the followingn is %d",ncr);
   return 0;
}