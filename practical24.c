//Digital Root Using do-while Loop

#include <stdio.h>
int main()
{
    long long n, sum;
    int digit, rounds = 0;
    scanf("%lld", &n);
    do
    {
        sum = 0;
        while (n > 0)
        {
            digit = n % 10;
            sum = sum + digit;
            n = n / 10;
        }
        n = sum;
        rounds++;
    } while (n >= 10);
    printf("Digital Root = %lld\n", n);
    printf("Rounds = %d\n", rounds);
    return 0;
}
