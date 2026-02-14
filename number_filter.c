//Author: Briana Ssozi
    //Date: 11/24/2025
    //Effort: 2 hours
    //Purpose: Filter duplicate integers from input and output sorted unique values


#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

#define MAX_NUMBER 2000000000

int main() {
    int number;
    int* bit_array;
    int array_size;
    int bits_per_int = sizeof(int) * 8;
    
    // Calculate array size from 0-2,000,000,000
    array_size = MAX_NUMBER / bits_per_int + 1;
    // name part 
    
    char name[50];
    int i;
    int valid;

    do {
        valid = 1;

        printf("Hi :) please put in a name: ");
        scanf("%49s", name);

        // check if name contains numbers
        for (i = 0; name[i] != '\0'; i++) {
            if (isdigit(name[i])) {
                valid = 0;
                break;
            }
        }

        if (!valid) {
            printf("Names cannot contain numbers. Try again.\n");
        }

    } while (!valid);

    printf("hey %s\n", name);

    printf("The purpose of this code it to remove any doubles numbers and to put the numbers from smalestv and largesst.It will stop at -1\n ");
    
    //  creates array and checks if it works, if not exit 
    bit_array = (int*)calloc(array_size, sizeof(int));
    if (bit_array == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }
     
    // it won't stop until till it get an -1 and  with the number it does get it puts it into the array and put as seen
    while (1) {
        printf(" enter a number: "); 
        scanf("%d", &number);

        if (number == -1) {
            break;
        }

        //   will put the numbers as sen and will remove any duplicates
        if (number >= 0 && number <= MAX_NUMBER) {
            int index = number / bits_per_int;
            int bit_position = number % bits_per_int;
            //  make the interger to 1 and make it that it is there
            bit_array[index] |= (1 << bit_position);
        }
    }
    
    // goes to every number from 0 -2bill and check if it was in the input in bit arrray then prints it out
    printf("\n the Results\n");

    for (int i = 0; i <= MAX_NUMBER; i++) {
        int index = i / bits_per_int;
        int bit_position = i % bits_per_int;
        //checks if the number i is present in the bit array, and if it is, prints i
        if (bit_array[index] & (1 << bit_position)) {
            printf("the number: %d\n", i);
        }
    }

    // frees bit array
    free(bit_array);
    return 0;
}
