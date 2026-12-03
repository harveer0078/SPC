//Pass or Fail for N Students

#include <stdio.h>
int main()
{
    int n,marks;
    int PASS=0,FAIL=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%d",&marks);
        if(marks>=40){
         printf("Student %d: PASS\n", i);
            PASS++;
        }
        else{
         printf("Student %d: FAIL\n", i);
            FAIL++;
        }
    }
      printf("Passed = %d\n", PASS);
      printf("Failed = %d\n", FAIL);
    
    return 0;
}
