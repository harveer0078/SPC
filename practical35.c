// Topic: Smaller of Two Numbers Using Ternary Operator

#include <stdio.h>

int main()
{
    int a,b;
    scanf("%d %d",&a,&b);
    (a>b) ? printf("%d",b) : printf("%d",a);
    return 0;
}
