#include <stdlib.h>
#include <stdio.h>

void decimalToBinary(int decimal, int binary){
    
    return;
}

int main(int argc, char* argv[]){
    if (argc < 2){
        printf("Invalid file");
        return 1;
    }

    FILE *file = fopen(argv[1], "r");
    if (file == NULL){
        printf("Failed to open file");
        return 1;
    }

    int numCh;
    int ch;
    while ((ch = fgetc(file)) != EOF){ //ch will invariably be some number representing an ascii character
        numCh++;
    }

    

    fclose(file);
    return 0;
}
