#include <stdio.h>
int main()
{
    int r,s,a;
    printf("Enter age of Ram");
    scanf("%d",&r);
    printf("Enter age of Shyam");
    scanf("%d",&s);
    printf("Enter age of Ajay");
    scanf("%d",&a);
    if(r<s)
    {
        if(r<a)
        printf("Ram is the youngest");
        else
        printf("Ajay is the youngest");
    }
    else
    {
        if(s<a)
        printf("Shyam is the youngest");
        else
        printf("Ajay is the youngest");
    }
    return 0;
}