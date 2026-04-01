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
void heapify(unsigned char *ptr, int size, int i){}

void print_statistics(unsigned char *ptr, unsigned int size){}

void print_array(unsigned char *ptr, unsigned int size){}

unsigned char find_minimum(unsigned char *ptr, unsigned int size){}

unsigned char find_median(unsigned char *ptr, unsigned int size){}

void sort_array(unsigned char *ptr, unsigned int size){}
