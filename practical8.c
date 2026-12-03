//Find the Unique Element using XOR

#include <stdio.h>
int main()
{
    int n,N,result=0;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
    scanf("%d",&N);
        result = result ^ N;
    }
    printf("%d",result);
 return 0;
}
