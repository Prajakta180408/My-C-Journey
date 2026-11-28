#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

    srand(time(NULL));
    int num = 0;
    int box[100];

    printf("****RANDOM NUMBER GENERATOR****\n");

    printf("\nHow many numbers do u require: ");
    scanf("%d", &num);

    for(int i = 0; i < num; i++){
        box[i] = rand();
    }

    for(int i = 0; i < num; i++){
        printf("\n%d", box[i]);
    }

    return 0;
}