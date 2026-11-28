#include <stdio.h>

// make it menu driven

int main() {

    int a[2][2] = {0};
    int b[2][2] = {0}; 
    int result[2][2] = {0};

    printf("Enter the elements for the first matrix: ");
    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 2; j++){
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter the elements for the second matrix: ");
    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 2; j++){
            scanf("%d", &b[i][j]);
        }
    }

    printf("Addition of the matrix is: \n");
    for(int i = 0; i < 2; i++){
        
        for(int j = 0; j < 2; j++){
            
            result[i][j] = a[i][j] + b[i][j];

            printf("%d\t", result[i][j]);
        }
        printf("\n");
    }

    return 0;
}