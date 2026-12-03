//Set, Clear and Toggle the Kth Bit

#include <stdio.h>
int main()
{
int n,k;
    scanf("%d %d",&n,&k);
    int mask = 1 << k;
    int set = n | mask;
    int clear = n & ~mask;
    int toggle = n ^ mask;
    printf("Set: %d\n",set);
     printf("Clear: %d\n",clear);
     printf("Toggle: %d",toggle);
    return 0;
}
