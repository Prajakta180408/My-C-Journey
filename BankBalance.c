#include <stdio.h>

void checkBalance(float balance);
float deposit();
float withdraw(float balance);

int main() {
    
    int choice = 0;
    float balance = 0.0f;

    printf("***WELCOME TO THE BANK***\n");

    do{
        printf("\nSelect an Option\n");
        printf("\n1.Check Balance\n");
        printf("2.Deposit Money\n");
        printf("3.Withdraw Money\n");
        printf("4.Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice){
            case 1:
                checkBalance(balance);
                break;
            case 2:
                balance += deposit();
                break;
            case 3:
                balance -= withdraw(balance);
                break;
            case 4:
                printf("Thank You for using our bank!!");
                break;
            default:
                printf("Invalid choice!! Choose an option from 1-4!");
                break;
        }

    }while(choice != 4);

    return 0;
}

void checkBalance(float balance){
    printf("Your current Bank Balance is: $%.2f\n", balance);
}

float deposit(){

    float amount = 0.0f;

    printf("Enter the amount to be deposited: $");
    scanf("%f", &amount);

    if(amount < 0){
        printf("Invalid! cannot deposit!");
        return 0.0f;
    }
    else{
        printf("Deposited: $%.2f", amount);
        return amount;
    }
}

float withdraw(float balance){

    float amount = 0.0f;

    printf("Enter the amount to withdraw: $");
    scanf("%f", &amount);

    if(amount < 0){
        printf("Invalid amount!!");
        return 0.0f;
    }
    else if(amount > balance){
        printf("Not enough money in account to withdarw!!");
        return 0.0f;
    }
    else{
        printf("Succesfully Withdrawn $%f", amount);
        return amount;
    }

    return 0.0f;
}