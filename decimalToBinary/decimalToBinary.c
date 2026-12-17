#include <stdlib.h>
#include <stdio.h>

void main(int input){
    int numBits = 0;

    // error handling
    if (input == 0){
        printf("%d", 0);
        return;
    }
    if (input < 0){
        input = abs(input);
    }
    int temp = input;

    // figure out how many binary bits there will be
    while (input > 0){
        input = input / 2;
        numBits++;
    }

    // create an array of exactly the correct size
    int* binary = (int*)malloc(numBits * sizeof(int));
    if (binary == NULL){
        printf("Memory allocation failed");
        return;
    }

    // appropriately populate that array
    input = temp;
    for (int i = 0; i < numBits; i++){
        binary[(numBits - 1) - i] = input % 2;
        input = input / 2;
    }

    // print the result
    for (int k = 0; k < numBits; k++){
        printf("%d", binary[k]);
    }

    free(binary);
    return;
}
