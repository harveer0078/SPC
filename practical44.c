// Topic: Largest of Three Numbers Using Nested If

#include <stdio.h>
        
        int main()
        {
            int a ;
            int b ;
            int c ;
        printf("enter the numbers ");
        scanf("%d %d %d", &a, &b, &c);
//a = 20 b = 10 c = 30
        if(a>b){
             if(a>c){
        printf("A is the largest");
        }
        else{
            printf("C is the largest");
        }
            }
            else if(b>a){
                if(b>c){
                    printf("B is largest");
                }
            
            else{
                printf("C is largest");
            }
            }
            else{
                printf("");
            }
            return 0;
        }
