//Requirement #1:

#include "mySort.h"

//adding a bubble sort array 
void mySort(int array[], unsigned int num_elements) {
    unsigned int i, j;
    int temp;

    for(i = 0; i < num_elements - 1; i++) {
        for(j = 0; j < num_elements - i - 1; j++) {
            if(array[j] > array[j+1]) {
               
 // Swap elements
                temp = array[j];
                array[j] = array[j+1];
                array[j+1] = temp;
            }
        }
    }
}


