#include <stdio.h>

int main(){
    
    FILE *pFile = fopen("C:\\Coding\\C Code\\output.txt", "w");

    char text[] = "ALL HAIL!!\nAlberu and Cale!!";

    if(pFile == NULL){
        printf("Error opening file\n");
        return 1;
    }

    fprintf(pFile, "%s", text);

    printf("File was written successfully!!\n");

    fclose(pFile);
    
    return 0;
}