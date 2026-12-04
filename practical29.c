// Topic: Student Academic Performance Calculator

#include <stdio.h>

int main()
{
    int a,b,c,d,e,total;
    float percentage,average;
    scanf("%d %d %d %d %d",&a,&b,&c,&d,&e);

    total=a+b+c+d+e;
    percentage = (total * 100.0) / 500;
    average=total/5;
    printf("Total Marks: %d\n", total);
    printf("Percentage: %.2f\n", percentage);
    printf("Average Marks: %.2f\n", average);

    if(a>=40 && b>=40 && c>=40 && d>=40 && e>=40){
        printf("Result : Pass");

    }
    else{
        printf("Result : Fail");
    }
    
    return 0;
}
