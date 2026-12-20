#include <stdio.h>
int main()
{
    int per;
    printf("Enter percentage of a student");
    scanf("%d",&per);
    if(per<=40)
    printf("FAIL");
    else if(per>=41&&per<=50)
    printf("BELOW AVERAGE");
    else if(per>=51&&per<=60)
    printf("AVERAGE");
    else if(per>=61&&per<=70)
    printf("CAN DO BETTER");
    else if(per>=71&&per<=80)
    printf("GOOD");
    else if(per>=81&&per<=90)
    printf("VERY GOOD");
    else if(per>=91&&per<=100)
    printf("EXCELLENT");
    return 0;
}