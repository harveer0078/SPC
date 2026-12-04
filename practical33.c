// Topic: Positive Negative or Zero Using Ternary Operator

#include <stdio.h>

int main()
{
    int n;
    scanf("%d",&n);

    (n>0) ? printf("Positive"):
    (n<0) ? printf("Negative"):
    printf("zero");
    return 0;
}
