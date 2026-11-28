#include <stdio.h>

int main() {
    
    double num1 = 0;
    double num2 = 0;
    char operator;
    double result = 0;

    printf("Enter the first number: ");
    scanf("%lf", &num1);

    printf("Enter operation (+ - * /): ");
    scanf(" %c", &operator);

    printf("Enter the first number: ");
    scanf("%lf", &num2);

    printf("\n");

    switch(operator){
        case '+':
            result = num1 + num2;
            break;
        case '-':
            result = num1 - num2;
            break;
        case '*':
            result = num1 * num2;
            break;
        case '/':
            if(num2 == 0){
                printf("You cannot divide by zero!\n");
            }
            else{
                result = num1 / num2;
            }
            break;
        default:
           printf("Invalid! Choose an operator from the give options!!\n");
           break; 
    }

    printf("Result= %.2lf\n", result);


    return 0;
}