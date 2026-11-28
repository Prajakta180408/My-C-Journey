#include <stdio.h>

int main(){

    FILE *pFile = fopen("C:\\Coding\\C Code\\input.txt", "r");

    char buffer[1024] = {0};

    if(pFile == NULL){
        printf("Could not open the file");
        return 1;
    }

    while(fgets(buffer, sizeof(buffer), pFile) != NULL){
        printf("%s", buffer);
    }

    fclose(pFile);

    return 0;
}