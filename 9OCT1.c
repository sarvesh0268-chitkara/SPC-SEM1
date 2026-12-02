#include <stdio.h>
int main(){

    int a;
    printf("Enter your floor :");
    scanf("%d",&a);

    (a==1) ? printf("First floor"):
    (a==0) ? printf("Ground floor"):
    (a>=2 && a<=12) ? printf("Regular floor"):
    (a==13) ? printf("Unlucky 13th floor"):
    (a>13) ? printf("Upper floor"):
    (a<0) ? printf("Basement"):
    printf("Invalid Operator");

    return 0;
}