// Topic: Largest of Three Numbers Using If Else

#include <stdio.h>
        
        int main()
        {
            int a ;
            int b ;
            int c ;
        printf("enter the numbers ");
        scanf("%d %d %d", &a, &b, &c);

        if(a>c && a>b){
            printf("the number A=%d is largest" ,a);
        
        }
        else if(b>a && b>c){
            printf("the number B=%d is largest" ,b);
        }
        else{
        printf("the number C=%d is largest" ,c);
        }
            return 0;
        }
