#include <stdio.h> 
#include <stdlib.h>
#include <time.h>

int getCompChoice();
int getUserChoice();
void checkWinner(int userChoice, int compChoice);

int main() {

    srand(time(NULL));

    printf("***ROCK PAPER SCISSORS***\n");
    
    int userChoice = getUserChoice();
    int compChoice = getCompChoice();

    printf("\n");

    switch(userChoice){
        case 1:
            printf("You chose ROCK!\n");
            break;
        case 2:
            printf("You chose PAPER!\n");
            break;
        case 3:
            printf("You chose SCISSORS!\n");
            break;
    }

    switch(compChoice){
        case 1:
            printf("Computer chose ROCK!\n");
            break;
        case 2:
            printf("Computer chose PAPER!\n");
            break;
        case 3:
            printf("Computer chose SCISSORS!\n");
            break;
    }

    printf("\n");

    checkWinner(userChoice, compChoice);

    return 0;
}

int getCompChoice(){
    return(rand() % 3) + 1;
}

int getUserChoice(){

    int choice = 0;

    do{
        printf("Choose an option:\n");
        printf("1. ROCK\n");
        printf("2. PAPER\n");
        printf("3. SCISSOR\n");
        printf("Your Choice: ");
        scanf("%d", &choice);

    }while(choice < 1 || choice > 3);

    return choice;
}

void checkWinner(int userChoice, int compChoice){

    if(userChoice == compChoice){
        printf("Its a TIE!!");
    }
    else if(userChoice == 1 && compChoice == 3){
        printf("You WIN!!");
    }
    else if(userChoice == 2 && compChoice == 1){
        printf("You WIN!!");
    }
    else if(userChoice == 3 && compChoice == 2){
        printf("You WIN!!");
    }
    else{
        printf("You LOSE!!");
    }

}