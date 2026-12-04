// Topic: Skip Number 3 Using Continue

#include <stdio.h>

int main()
{
    for(int i=1;++i<=10;i++){
        if(i==3){
            continue;
        }
        printf("the value of i id %d\n",i);
    }
    return 0;
}
