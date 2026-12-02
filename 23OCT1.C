#include <stdio.h>
int main(){

    int input=0;
    int count=0;
    int array[8]={1,1,2,1,4,4,5,6};
    input = 1;
    for(int i=0;i<8;i++){
        if(input==array[i]){
            count += 1;
        }
    }
    printf("%d", count);
}