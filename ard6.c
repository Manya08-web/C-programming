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
    int sum=0;
    for(int l=0;l<i;l++)
    {
        for(int p=0;p<j;p++)
        {
            sum=sum+a[l][p];
        }
    }
    printf("The sum of the given matrix elements is :%d",sum);
    return 0;
}