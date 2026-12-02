#include <stdio.h>
int main(){
    int username=6767;
    int password=0007;
    int u, p;
    while(1){
        printf("\n");
        printf("Enter your username :");
        scanf("%d",&u);
        printf("Enter your password :");
        scanf("%d",&p);
        if(u == username && p == password){
            printf("Congrats you logged in!");
            break;
        }else{
            printf("Please try again, username or password is wrong!");
        }
    }
}