#include <stdio.h>
int main(){
    int a;

    printf("Enter your number :");
    scanf("%d",&a);

    (a==1) ? printf("Not a treasure"):
    (a==2) ? printf("Its a treasure"):
    (a==3) ? printf("Not a treasure"):
    printf("Invalid Input");

    return 0;

}