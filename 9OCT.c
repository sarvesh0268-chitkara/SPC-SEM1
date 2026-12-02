#include <stdio.h>
int main(){
    float a;
    char O;
    float b;
    printf("Enter your first int :");
    scanf("%f",&a);
    printf("Enter your second int :");
    scanf("%f",&b);
    printf("Enter your operation :");
    scanf(" %c",&O);

    (O=='+') ? printf("%f",a+b):
    (O=='-') ? printf("%f",a-b):
    (O=='*') ? printf("%f",a*b):
    (O=='/') ? printf("%f",a/b):
    printf("Invalid Operator");

    return 0;

    

}