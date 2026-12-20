#include <stdio.h>
int main()
{
    int arr[4];
    int sumo,sume;
    for(int i=0;i<=3;i++)
    {
        printf("Enter the elemnt number %d",i+1);
        scanf("%d",&arr[i]);
    }
    for(int j=0;j<=3;j++)
    {
        if(j%2==0)
        {
            sume=sume+arr[j];
        }
        else
        {
            sumo=sumo+arr[j];
        }
    }
    printf("The sum of the even elements is%d",sume);
     printf("The sum of the odd elements is%d",sumo);
}
