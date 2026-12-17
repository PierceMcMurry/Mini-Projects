#include <stdlib.h>
#include <stdio.h>

int main(int argc, char* argv[]){
    if (argc < 2){
        printf("Invalid file");
        return 1;
    }

    FILE *file = fopen(argv[1], "rb");
    if (file == NULL){
        printf("Failed to open file");
        return 1;
    }

    int ch;
    int counter = 0;
    while ((ch = fgetc(file)) != EOF){
        printf("%02X ", (unsigned int)ch);
        counter = counter + 8;
    }

    printf("\n %d bits displayed", counter);

    fclose(file);
    return 0;
}
