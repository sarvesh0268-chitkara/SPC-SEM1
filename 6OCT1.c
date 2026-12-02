#include <stdio.h>
#include <stdbool.h>
int main(){
    int Balance=1000;
    int Deposit;
    int Withdrawl;
    int Number;
    bool run = true;

    do{
    printf("Press 1 for Deposit\n");
    printf("Press 2 for Withdrawl\n");
    printf("Press 3 for Check Balance\n");
    printf("Press 4 to Exit\n");
    printf("Enter a Number :");
    scanf("%d", &Number);

    switch(Number)
    {
        case 1:
        printf("Enter your deposit amount :");
        scanf("%d", &Deposit);
        int NewBalance=(Balance + Deposit);
        printf("Your new balance is :$%d\n", NewBalance);
        break;

        case 2:
        printf("Enter your amount to withdrawl :");
        scanf("%d", &Withdrawl);
        Balance -= Withdrawl;
        printf("Your new balance is :$%d\n", Balance);
        break;

        case 3:
        printf("Your current balance is :$%d\n", Balance);
        break;
        
        case 4:
        printf("Exiting the program...");
        run = false;
        break;

        default:
        printf("Invalid Input\n");
        break;
    }

    }while (run==true);
    
    return 0;
}