#include <stdio.h>
int main()
{
    int a[4][2];
 for(int i=0;i<=3;i++)
 {
    for(int j=0;j<=1;j++)
    {
        if(j==0)
        {
            printf("Enter roll no : ");
            scanf("%d",&a[i][j]);
        }
        else
        {
            printf("Enter marks of student %d",i);
            scanf("%d",&a[i][j]);
        }
    }
 }   
     for(int l=0;l<=3;l++)
    {
        for(int s=0;s<=1;s++)
        {
            printf("%d ",a[l][s]);
        }
        printf("\n");
    }
        return 0;

}