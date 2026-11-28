#include <stdio.h>

int main(){

    int age;
    char name[50];

    printf("Enter age: ");
    scanf("%d", &age); // Leaves an '\n' (Enter) behind!

    // FIX: Eat up all leftover characters until the Enter key is gone
    //while (getchar() != '\n'); 

    getchar();

    printf("Enter full name: ");
    fgets(name, sizeof(name), stdin);


    return 0;
}