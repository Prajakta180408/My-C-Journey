#include <stdio.h>

int main(){

    char ques[][100] = {"Fruit?", "Vegetable?", "Planet?", "Herb?"};
    char options[][500] = {"1. Radish\n2. Potato\n3. Tomato\n4. Cabbage\n",
                         "1. Mango\n2. Apple\n3. Fig\n4. Ladyfinger\n",
                         "1. Mercury\n2. Helium\n3. Oxygen\n4. Neem\n",
                         "1. Lemon\n2. Basil\n3. Parrot\n4. Ox\n"};
    int ans[50] = {3, 4, 1, 2};
    int guess = 0;
    int score = 0;

    printf("***QUIZ GAME***\n");

    for(int i = 0; i < 4; i++){
        
        printf("\nQuestion: %s\n", ques[i]);
        printf("%s", options[i]);
        
        do{
            printf("Enter your answer(option) (1-4): ");
            scanf("%d", &guess);

           if(guess < 1 || guess > 4){
             printf("Enter a an option from 1 to 4!!\n");
           }

        }while(guess < 1 || guess >  4);

        //printf("Correct answer: %s\n", ans[i]);

       
        if(guess == ans[i]){
           score++;
        }

    }

    printf("\nYou got %d question/s correct!\n", score);
    printf("Your final score is: %d", score);

    return 0;
}