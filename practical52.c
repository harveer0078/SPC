//Write a program to print all numbers divisible by 3 and 5 in a given range.

#include<stdio.h>
void main(){
    int n;
    printf("Enter the number");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        if(i%3==0 && i%5==0){
            printf("%d ",i);
        }
    }
}
