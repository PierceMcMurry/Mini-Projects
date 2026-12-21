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
    FILE *output = fopen("output.txt", "w");
    if (output == NULL){
        printf("Failed to open output file");
        return 1;
    }

    int inputFileSize;
    int outputFileSize;

    char held = '\0';
    int seqLen = 1;

    // Mod 1: implement logic only for sequences of non numeric characters

    char ch;
    while ((ch = fgetc(input)) != EOF){
        inputFileSize++;
        if (held == '\0'){ //if it's the first character, pass
            held = ch;
        } else {
            if (held == ch){ //if there is a sequence, continue the sequence
                seqLen++;
                held = ch;
            } else { // terminates a sequence
                fprintf(output, "%d%c", seqLen, held);
                held = ch;
                seqLen = 1;
                outputFileSize = outputFileSize + (2 * seqLen);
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
