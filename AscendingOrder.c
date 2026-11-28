#include <stdio.h>

//Bubble Sort

int main(){

    int n[5];

    printf("Enter 5 numbers: ");

    for(int i = 0; i < 5; i++){
        scanf("%d", &n[i]);
    }

    printf("The numbers you gave are: ");

    for(int i = 0; i < 5; i++){
        printf("%d ", n[i]);
    }

    printf("\n");
    printf("\nIn ascending order they are: ");

    for(int j = 0; j < 4; j++){

        for(int i = 0; i < 4; i++){
        
            if(n[i] < n[i+1]){

                int red;

                red = n[i];
                n[i] = n[i+1];
                n[i+1] = red;

            }
        }
    }
    
    for(int i = 0; i < 5; i++){
        printf("%d ", n[i]);
    }

    return 0;
}