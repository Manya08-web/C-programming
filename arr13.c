#include <stdio.h>
int main()
{
    int n;
    int c;
    printf("Enter n");
    scanf("%d",&n);
     int a[n];
    for(int i=0;i<=(n-1);i++)
    {
        printf("Enter elemnt number %d",(i+1));
        scanf("%d",&a[i]);
    }
    int b[n];
    for(int j=0;j<=(n-1);j++)
    {
        b[j]=a[(n-1-j)];
    }
    for(int k=0;k<=(n-1);k++)
    {
        if(a[k]==b[k])
        c++;
    }
    if(c==n)
    printf("Array is palindrome");
    else
    printf("Array is not palindrome");
    return 0;
}