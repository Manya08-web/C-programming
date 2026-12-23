#include <stdio.h>
int main()
{
  int a[2][2]={{1,2},{3,4}};
    int b[2][2]={{5,6},{7,8}};
     for(int i=0;i<2;i++)
    {
        for(int j=0;j<2;j++)
        {
            b[i][j]=a[i][j]+b[i][j];
        }
    }
       for(int k=0;k<2;k++)
    {
        for(int l=0;l<2;l++)
        {
            printf("%d  ",b[k][l]);
        }
        printf("\n");
    }
    return 0;   
}