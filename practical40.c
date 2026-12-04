// Topic: Sum and Product of Three Numbers

#include <stdio.h>

int main()
{
    int a,b,c;
    int sum,prod;
    scanf("%d%d%d",&a,&b,&c);
    sum = a + b +c;
    prod = a * b * c;
    printf("%d",sum);
    printf("%d",prod);
    
    return 0;
}
