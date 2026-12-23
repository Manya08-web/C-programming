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
    for(int s=0;s<i;s++)
    {
        for(int l=s+1;l<j;l++)
        {
            int temp=a[s][l];
            a[s][l]=a[l][s];
            a[l][s]=temp;
        }
    }
 printf("The transpose matrix is given as :\n");
 for(int w=0;w<i;w++)
 {
    for(int n=0;n<j;n++)
    {
        printf("%d ",a[w][n]);
    }
    printf("\n");
 }   
 return 0;
}