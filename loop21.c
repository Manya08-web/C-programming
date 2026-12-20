#include <stdio.h>
int main()
{
    int v;
    char ch='A';
    while(ch<='Z')
    {
        v=ch;
        printf("\n The ASCII value of %c is %d ",ch,v);
        ch++;
    }
}