#include <stdio.h>
int main()
{
    int a[5]={1,2,3,4,6};
    int i=0;
    int j=4;
    while(i<j)
    {
        int temp=a[i];
        a[i]=a[j];
        a[j]=temp;
        i++;
        j--;
    }
    for(int k=0;k<=4;k++)
    {
    printf("%d",a[k]);
    }
}