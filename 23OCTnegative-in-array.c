#include <stdio.h>

int main(){
    int array[6]={4,-1,-2,5,-7,8};
    int count=0;
    for(int i=0;i<6;i++){
        if(0 > array[i]){
            count += 1;
        }
    }
    printf("%d", count);
}