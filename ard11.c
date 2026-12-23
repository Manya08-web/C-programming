#include <stdio.h>
int main()
{
    int a[3][4]={{1,0,1,1},{0,1,0,1},{1,0,0,1}};
    int r=0;
    int max=0;
    for(int i=0;i<3;i++)
    {
        int c=0;
        for(int j=0;j<4;j++)
        {
            if(a[i][j]==1)
            c++;
        }
        if(c>max)
        {
        max=c;
        r=i;
    }
}
printf("The max number of 1's is %d",max);
printf("The row number is :%d",r);
}