//ATM PIN Verification Using do-while

#include <stdio.h>
/* Include other headers as needed */
int main()
{
int p,pin;
    int count=0;
    scanf("%d",&p);
    do{
        scanf("%d",&pin);
        count++;
        if(pin == p){
        printf("Access Granted in %d attempt(s)",count);
        break;
        }
    }while(count<3);
    if(pin != p){
        printf("Card Blocked");
    }
    return 0;
}
