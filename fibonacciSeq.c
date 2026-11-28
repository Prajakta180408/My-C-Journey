#include <stdio.h>

int main() {
    
    //a sequence where a no. is sum of the two previous numbers.

    int a = 0;
    int end;
    int temp;

    printf("Enter a number to start: ");
    scanf("%d", &a);

    int b = a + 1;

    printf("Enter the no till where u want the sequence: ");
    scanf("%d", &end);

    do{
        printf("%d\n", a);

        temp = a + b;
        a = b;
        b = temp;
    }while(a <= end);


    return 0;
}