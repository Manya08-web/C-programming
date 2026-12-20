#include <stdio.h>
void reverse(int a[],int a,int b)
{
    int i=a;
    int j=b;
    while(i<j)
    {
        int temp=a[i];
        a[j]=a[i];
        a[i]=temp;
        i++;
        j--;
        return;
    }
    int main()
    {
        int a[5]={1,2,5,6,8};
        reverse(a,1,3);
        for(int k=0;k<=4;k++)
        {
            printf("%d",a[k]);
        }
    }
}