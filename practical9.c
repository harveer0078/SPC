//Even or Odd using Bitwise AND

#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n;
    scanf("%d",&n);
    if(n & 1){
        printf("Odd");
    }
    else{
        printf("Even");
    }
    return 0;
}
