#include <stdio.h>
int main(){

    int n, k;
    printf("Enter a number:");
    scanf("%d", &n);

    printf("Enter the kth number:");
    scanf("%d", &k);

    if(n&(1<<k)){
        printf("bit is on");
    }else{
        printf("bit is off");
    }

    return 0;
}