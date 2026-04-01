/******************************************************************************
 * Copyright (C) 2017 by Alex Fosdick - University of Colorado
 *
 * Redistribution, modification or use of this software in source or binary
 * forms is permitted as long as the files maintain this copyright. Users are 
 * permitted to modify this and use it to learn about the field of embedded
 * software. Alex Fosdick and the University of Colorado are not liable for any
 * misuse of this material. 
 *
 *****************************************************************************/
/**
 * @file stats.c
 * @brief  Implementation of statisctical function for an unsigned char array
 *
 * This file provides the function definitions for calculating statistics
 * and sorting an array using an iterative Heapsort for efficiency in embedded
 * systems.
 *
 * @author Jerecho Estolero
 * @date March 28, 2026
 *
 */

#include <stdio.h>
#include "stats.h"


/* Size of the Data Set */
#define SIZE    (40)

void main(){

    unsigned char test[SIZE] = { 34, 201, 190, 154,   8, 194,   2,   6,
                                114,  88,  45,  76, 123,  87,  25,  23,
				200, 122, 150,  90,  92,  87, 177, 244,
				201,   6,  12,  60,   8,   2,   5,  67,
				  7,  87, 250, 230,  99,   3, 100,  90};

    /* Other Variable Declaration Go Here */
    /* Statistics and Printing Functions Go Here */

    printf("Starting Embedded Systems Stats Test...\n");
    printf("---------------------------------------\n");

    // Displaying raw data
    printf("Test Array:\n");
    print_array(test, SIZE);

    // Running statistical analysize on the data set
    printf("Analyzing...\n");
    print_statistics(test, SIZE);

    // Printing re-ordered array (smallest to largest)
    sort_array(test, SIZE);
    print_array(test, SIZE);

    printf("Test Complete.\n");

}

/* Add other Implementation File Code Here */

/* Swap function */
static void swap(unsigned char *a, unsigned char *b) {
    unsigned char temp = *a;
    *a = *b;
    *b = temp;
}

/**
 * @brief Reorganizes a subtree into a Max-heap.
 * Uses an iterative approach to protect that stack in embedded systems.
 */
void heapify(unsigned char *ptr, int size, int i){
    int largest = i;
    while(1){
        int left = 2 * i + 1;
	int right = 2 * i + 2;
	int currentLargest = i;

	if (left < size && ptr[left] > ptr[currentLargest])
	    currentLargest = left;

	if (right < size && ptr[right] > ptr[currentLargest])
	    currentLargest = right;

	if (currentLargest != i){
	    swap(&ptr[i], &ptr[currentLargest]);
	    i = currentLargest;
	}
	else {
	    break;
	}
    }
}

void print_statistics(unsigned char *ptr, unsigned int size){
    if (ptr == NULL) return;
    printf("\t\t Array Statistics \n");
    printf("Minimum: %u\n", find_minimum(ptr, size));
    printf("Maximum: %u\n", find_maximum(ptr, size));
    printf("Mean:    %u\n", find_mean(ptr,size));
    printf("Median:  %u\n", find_median(ptr,size));
}

void print_array(unsigned char *ptr, unsigned int size){
    if (ptr == NULL) return;
    for (int i = 0; i < size; i++){
        printf("%3u " ,ptr[i]);
	if ((i + 1) % 10 == 0)
	    printf("\n");
    }
    printf("\n");
}

unsigned char find_minimum(unsigned char *ptr, unsigned int size){
    if (ptr == NULL || size == 0) return 0;
    unsigned char min = ptr[0];
    for (int i = 1; i < size; i++){
        if (ptr[i] < min)
	    min = ptr[i];
    }
    return min;
}

unsigned char find_maximum(unsigned char *ptr, unsigned int size){
    if (ptr == NULL || size == 0) return 0;
    unsigned char max = ptr[0];
    for (int i = 1; i < size; i++){
        if (ptr[i] > max)
	    max = ptr[i];
    }
    return max;
}

unsigned char find_mean(unsigned char *ptr, unsigned int size){
    unsigned int sum =  0;
    for (int i = 0; i < size; i++){
        sum += ptr[i];
    }
    return (unsigned char)(sum / size);
}

unsigned char find_median(unsigned char *ptr, unsigned int size){
    // make sure the array is sorted
    sort_array(ptr, SIZE);

    if (size % 2 == 0){
        return (ptr[size / 2] + ptr[(size / 2) -1 ]) / 2;
    }
    else
        return ptr[size / 2];
}

void sort_array(unsigned char *ptr, unsigned int size){
    if (ptr ==  NULL || size == 0) return;
    for (int i = size / 2 - 1; i >= 0; i--){
        heapify(ptr, size, i);
    }
    for (int i = size - 1; i > 0; i--){
        swap(&ptr[0], &ptr[i]);
	heapify(ptr, i , 0);
    }
}
