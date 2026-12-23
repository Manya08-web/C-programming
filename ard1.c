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
    for(int l=0;l<i;l++)
    {
        for(int s=0;s<j;s++)
        {
            printf("%d ",a[l][s]);
        }
        printf("\n");
    }
        return 0;
}