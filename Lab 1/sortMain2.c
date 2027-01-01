//sorts the numbers that are typed in by you 
// Sort main works for what's already in the code
//sort main2. Works for inputs added by the user 

//Requirement #2:

#include <stdio.h>
#include <stdlib.h>
#include "mySort.h"

int main(int argc, char *argv[]) {
    int data[100000];        // Array to sort
    int nDataItems;          // Number of items
    int i;

    if(argc > 1) {
        // Use command line arguments
        nDataItems = argc - 1; // argv[0] is program name
        for(i = 0; i < nDataItems; i++) {
//atoi changes the text from string to integer
            data[i] = atoi(argv[i+1]); // Convert string to int
       

 }
    } else {
        // No command line arguments, use hardcoded test data
        nDataItems = 4;
        data[0] = 10;
        data[1] = 20;
        data[2] = 30;
        data[3] = 40;
    }

    // Sort the array
    mySort(data, nDataItems);

    // Check if array is sorted
    for(i = 0; i < nDataItems - 1; i++) {
        if(data[i] > data[i+1]) {
            fprintf(stderr, "Sort error: data[%d] (= %d) should be <= data[%d] (= %d) - aborting\n",
                    i, data[i], i+1, data[i+1]);
            exit(1);
        }
    }

    // Print sorted array to stdout
    for(i = 0; i < nDataItems; i++) {
        printf("%d\n", data[i]);
    }

    return 0;
}


