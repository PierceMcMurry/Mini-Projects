#include <stdlib.h>
#include <stdio.h>

int main(int argc, char* argv[]){

    // make sure input file is an actual file
    if (argc < 2){
        printf("Invalid file");
        return 1;
    }

    // set up file to read from
    FILE *input = fopen(argv[1], "r");
    if (input == NULL){
        printf("Failed to open input file");
        return 1;
    }

    // set up file to write to
    FILE *output = fopen("output.txt", "a");
    if (output == NULL){
        printf("Failed to open output file");
        return 1;
    }

    int inputFileSize;
    int outputFileSize;

    char held = NULL;
    int seqLen = 0;

    while ((ch = fgetc(input)) != EOF){
        inputFileSize++;
        if (held == NULL){ //if it's the first character
            held = ch;
        } else {
            if (held == ch){
                seqLen++;
            } else {
                
                fprintf(output, "
                seqLen = 0;
            }
        }
    }

    // report result
    printf("\n File compression successful");
    printf("\n Input file size: %d bytes", inputFileSize);
    printf("\n Output file size: %d bytes", outputFileSize);

    fclose(input);
    return 0;
}
