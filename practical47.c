//schlorship eligibility

#include <stdio.h>

int main()
{
    int marks,income;
    printf("Enter marks and income of student");
    scanf("%d %d",&marks,&income);

    if(marks>=85 && income<=300000){
        printf("student is eligible for scholarship");
    }
    else{
        printf("student is not eligible for scholarship");
    }
    return 0;
}  
