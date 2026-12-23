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
    printf("The matrix entered matrix is :\n");
    for(int h=0;h<i;h++)
    {
        for(int g=0;g<j;g++)
        {
            printf("%d ",a[h][g]);
        }
        printf("\n");
    }
    printf("The transpose of the matrix is : \n");
    for(int l=0;l<j;l++)
    {
        for(int s=0;s<i;s++)
        {
            printf("%d ",a[s][l]);
        }
        printf("\n");
    }
        return 0;
}