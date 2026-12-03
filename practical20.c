//Sum of Even and Odd Numbers from 1 to N

#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n;
    scanf("%d",&n);
    long long even=0,odd=0;
    for(int i=1;i<=n;i++){
    if(i % 2 == 0){
    even = even + i;
    }
        else{
    odd = odd + i;
        }
    }
    printf("Even Sum = %lld\n",even);
    printf("Odd Sum = %lld\n",odd);
    return 0;
}
