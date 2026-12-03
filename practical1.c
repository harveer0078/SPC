//sum of 100 natural numbers
#include<stdio.h>
void main(){
    int prod=1;
    int n;
    printf("enter the number ");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        prod *= i; //sum=sum+i;
    }
    printf("%d",prod);

    
}
