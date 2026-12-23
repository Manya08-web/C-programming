#include <stdio.h>
int main()
{
      int i,j;
   printf("The number of rows : ");
     scanf("%d",&i);
    printf("The number of coloumns : ");
    scanf("%d",&j);
    int a[i][j];
    for(int k=0;k<i;k++)
    {
        for(int m=0;m<j;m++)
        {
            scanf("%d",&a[k][m]);
        }
    }
    int max=a[0][0];
    int r=0;
    int c=0;
    for(int l=0;l<i;l++)
    {
        for(int p=0;p<j;p++)
        {
            if(a[l][p]>max)
            {
            max=a[l][p];
            r=l;
            c=p;
        }
        }
    }
    printf("The maximum elemnet is :%d",max);
     printf("The index of maximum elemnet is :%d %d",r,c);
    return 0;
}