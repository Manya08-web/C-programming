#include <stdio.h>
int main()
{
    double x,y;
    printf("Enter the coordinated to check");
    scanf("%lf",&x);
    scanf("%lf",&y);
    if(x==0&&(y>0||y<0))
    printf("Lies on y axis");
    else if(y==0&&(x>0||x<0))
    printf("Lies on x axis");
    else if(x==0&&y==0)
    printf("Lies on origin");
    return 0;

}