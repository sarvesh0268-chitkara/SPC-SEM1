#include <stdio.h>
int main(){
    int n=5;
    int i, j;

    for (int i=0; i<=n; i++)
    for (int i=0; j<=n; j++)
    if(i==1 || i==n || j==1 || j==n){
        printf("*");
    }else{
        printf(" ");
    }
    printf("\n");
}