//atm 

 #include <stdio.h>
    
    int main()
    {
        int balance,amount,pinvalid;
        
        scanf("%d %d %d",&balance,&amount,&pinvalid);
        
         if(pinvalid != 1 || balance < 0){
            printf("invalid input");

        }
        else if(pinvalid == 0){
            printf("invalid pin");
        }
        else if(amount <= 0 || amount % 100 != 0){
            printf("invalid amount");

        }
        else if(amount > balance){
            printf("insufficient balance");
            
        }
        else{
            balance = balance - amount;
            printf("withdrawal successful. Remaining balance: %d", balance);
        }
        return 0;
    }
