#include <stdio.h>

int main(){

    int num1=10;
    int num2=20;
    int *pointer=&num2;
    int *pointer1=&num1;

    printf("%p", &num1);

    return 0;
}