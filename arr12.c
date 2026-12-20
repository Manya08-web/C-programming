#include <stdio.h>
int main()
{
    int a[5]={5,4,3,4,5};
    int b[5];
    int c;
    for(int i=0;i<=4;i++)
    {
        b[i]=a[4-i];
    }
    for(int j=0;j<=4;j++)
    {
    if(a[j]==b[j]){
    c++;
    }}
    if(c==5)
    {
    printf("The series is palindrome ");
}
else
printf("The series is not palindrome");
}
