 //Examination eligibility 
//Input attendance percentage and a medical certificate is available


#include <stdio.h>

int main()
{
    int att,medical;
    char ans;
    scanf("%d",&att);
    if(att>=75){
        printf("student is eligible");

    }
    else if(att<75 && att>=60){
        printf("medical certificate is available");
        scanf(" %c",&ans);
        if(ans=='y'){
            printf("student is eligible");
        } }
        else{
            printf("student is not eligible");
        }
 
    return 0;
}
