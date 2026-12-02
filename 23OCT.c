#include <stdio.h>

int main(){
    int array[4]={34,53,789,90};
    int input=78;
    int i;
    for(i=0;i<4;i++){
        if(array[i]==input){
            printf("yes");
        }
    }
}