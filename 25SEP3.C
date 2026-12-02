#include <stdio.h>
int main(){
    int P, R, T, SI;
    printf("Enter Principal Amount:");
    scanf("%d", &P);

    printf("Enter Rate of Interest:");
    scanf("%d", &R);

    printf("Enter Time:");
    scanf("%d", &T);
    
    SI=((P*R*T)/100);
    printf("Simple Interest:%d", SI);

    return 0;
}