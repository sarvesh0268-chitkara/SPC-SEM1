#include<stdio.h>
int main(){

    int a,c;
    int b, i, j, count=0;

    scanf("%d %d", &a, &b);

    for(i=a; i<b; i++){
        for(j=2; j<i; j++){
            if(j%i==0){
                c++;
            }
        }

        if(c==0){
            printf("%d", i);
            count++;
        }
    }
    








}