#include <stdio.h>
int main()
{
    int a[5]={1,5,7,8,9};
    int sl;
    int max=a[0];
   for(int i=1;i<=4;i++)
    {
        if(a[i]>max)
        {
            sl=max;
            max=a[i];   
        }
    }
    printf("The second largest elemnt will be %d",sl);
}