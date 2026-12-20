#include <stdio.h>
int main()
{
    int a[5]={1,3,5,7,13};
    int max=8;
    for(int i=0;i<=4;i++)
    {
        if(a[i]>max)
        {
            max=a[i];
        }
    }
    printf("The max element %d",max);
}