#include <stdio.h>
int main()
{
     int i,j;
     int l1,r1,l2,r2;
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
    printf("Enter the coordinates :");
    scanf("%d %d %d %d",&l1,&r1,&l2,&r2);
    int sum=0;
    for(int l=r1;l<=r2;l++)
    {
        for(int p=l1;p<=l2;p++)
        {
            sum=sum+a[l][p];
        }
    }
    printf("The sum of the given matrix elements is :%d",sum);
    return 0;
}