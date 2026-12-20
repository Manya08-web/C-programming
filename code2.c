#include <stdio.h>
int main()
{
    double m1,m2;
    double x1,x2,x3,y1,y2,y3;
    printf("Enter coordinates of a triangle");
    scanf("%lf",&x1);
     scanf("%lf",&x2);
    scanf("%lf",&x3);
    scanf("%lf",&y1);
    scanf("%lf",&y2);
     scanf("%lf",&y3);
        m1=(y1-y2)/(x1-x2);
        m2=(y2-y3)/(x2-x3);
        if(m1==m2)
        printf("Lie on a straight line");
        else
        printf("Not on a straight line");
        return 0;
}