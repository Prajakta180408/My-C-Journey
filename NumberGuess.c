#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    
    srand(time(NULL));

    int tries = 0;
    int guess = 0;
    int min = 1;
    int max = 100;
    int answer = (rand() % (max - min + 1)) + min;

    printf("***NUMBER GUESSING GAME***\n");

    do{

        printf("Enter your guess: ");
        scanf("%d", &guess);
        tries++;

        if(guess > answer){
            printf("Your guess is HIGH!!\n");
        }
        else if(guess == answer){
            printf("YEYY CORRECT!!\n");
        }
        else{
            printf("Your guess is LOW!!\n");
        }
    }while(guess != answer);

    printf("\n");

    printf("The answer is = %d\n", answer);
    printf("It took you %d tries", tries);

    return 0;
}