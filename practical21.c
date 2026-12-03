//Online Coding Contest QualificationSum of Even and Odd Numbers from 1 to N

#include <stdio.h>
/* Include other headers as needed */
int main()
{
int problem,time,penalties;
    scanf("%d %d %d",&problem,&time,&penalties);
    if(problem == 5 && time<=90 && penalties == 0){
        printf("Direct finalist");
    }
    else if(problem == 5 &&time<90 || time>90 && penalties == 1){
        printf("Qualified");
    }
     else if(problem == 4 &&time<=120 && penalties <= 2){
        printf("Qualified");
    }
     else if(problem == 4 &&time>120  && penalties > 2){
        printf("Waitlisted");
    }
    else if( problem == 3 &&penalties == 0){
        printf("Waitlisted");
    }
     else if( problem == 3 &&penalties > 0){
        printf("Not qualified");
    }
     else if( problem > 0 && problem <= 2 ){
        printf("Not qualified");
    }
    else{
        printf("Invalid input");
    }
    return 0;
}
