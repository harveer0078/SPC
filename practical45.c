// Topic: Student Grade Calculator

#include<stdio.h>
    int main(){
    int n;
    printf("enter marks");
    scanf("%d",&n);
    if(n>=90){
        printf("A+");
    }
    else if(n<90 && n>=80){
        printf("A");
    }
    else if(n<80 && n>=70){
        printf("B+");
    }
    else if(n<70 && n>=60){
        printf("B");
    }
    else if(n<60 && n>=50){
        printf("C");
    }
    else if(n<50 && n>40){
        printf("D");
    }
    else{
        printf("FAIL");
    }
    return 0;
}
