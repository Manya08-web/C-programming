#include <stdio.h>
int main()
{
    int a[3][4]={{1,2,3,1},{0,5,0,2},{9,0,0,3}};
 int max =0;
 for(int j=0;j<4;j++)
 {
    max=max+a[0][j];
 }
    for(int l=1;l<3;l++)
    {
        int sum=0;
        for(int p=0;p<4;p++)
        {
            sum=sum+a[l][p];
        }
        if(sum>max)
        {
        max=sum;
    }
    }
    printf("The sum of the given matrix elements is :%d",max);
    return 0;   
}