#include <stdio.h>

int main() {
    int a[100];
    int n = 0; 
    int max = 0;

    printf("Enter the no of integers: ");
    scanf("%d", &n);    
    
    max = a[0];

    printf("Enter the numbers: ");
    for(int i = 0; i < n; i++){
        scanf("%d", &a[i]);
        
        if(a[i] > max){
            max = a[i];
        }
    }
    
    printf("Largest no is: %d", max);

    return 0;
}
