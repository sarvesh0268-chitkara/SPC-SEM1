#include <stdio.h>
int main(){

    int x = 100;
    int y = 200;
    int z = 300;

    int *A=&y;

    (*A+=2);
    printf("%d This is the value of y", *A);

    return 0;

}