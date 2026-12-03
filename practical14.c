//Student Grade Using else-if Ladder

#include <stdio.h>

int main()
{
    int A_Count = 0;
    int N;
    scanf("%d",&N);
int marks;
    for(int i=1;i<=N;i++){
        scanf("%d",&marks);
       if(marks>=90){
           printf("%d -> A+\n", marks);
           A_Count++;
       }
        else if(marks>=80){
            printf("%d -> A\n", marks);
        }
        else if(marks>=70){
        printf("%d -> B\n", marks);
        }
         else if(marks>=60){
       printf("%d -> C\n", marks);
        }
         else if(marks>=40){
       printf("%d -> D\n", marks);
        }
        else{
            printf("%d -> F\n", marks);
        }
        }
          printf("A+ Count = %d\n",A_Count);
    return 0;
}
