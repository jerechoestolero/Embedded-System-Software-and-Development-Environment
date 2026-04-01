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
 * @file stats.h
 * @brief Header file for the first assignment of the Embedded Systems course.
 *
 * This file contains the function declarations and documentation for
 * analyzing an array of unsigned char data items.
 *
 * @author Jerecho Estolero
 * @date March 28, 2026
 *
 */
#ifndef __STATS_H__
#define __STATS_H__

#include <stdio.h>
#include <stdint.h>

/* Add Your Declarations and Function Comments here */ 

/**
 * @brief Prints the statistics of an array including minimu, maximum, mean and median.
 *
 * @param ptr Pointer to the data array
 * @param size the number of items in the data set
 */
void print_statistics(unsigned char *ptr, unsigned int size);

/**
 * @brief Given an array of data and a length, prints the array to the screen
 *
 * @param ptr Pointer to the data array
 * @param size The number of items in the data set
 */
void print_array(unsigned char *ptr, unsigned int size);

/**
 * @brief Returns the median value of a sorted array
 *
 * @param ptr Pointer to the data array
 * @param size The number of items in the data set
 * @return The median of the array
 */
unsigned char find_median(unsigned char *ptr, unsigned int size);

/**
 * @brief Returns the mean (average) value of the array
 *
 * @param ptr Pointer to the data array
 *
 * @param ptr Pointer to the data array
 * @param size The number of items in the data set
 * @return The mean of the array
 */
unsigned char find_mean(unsigned char *ptr, unsigned int size);

/**
 * @brief Returns the maximum value found in the array
 *
 * @param ptr Pointer to the data array
 * @param size The number of items in the data set
 * @return The maximum value
 */
unsigned char find_maximum(unsigned char *ptr, unsigned int size);

/**
 * @brief Returns the minimum value found in the array
 *
 * @param ptr Pointer to the data array
 * @param size The number of items in the data set
 * @return The minimum value
 */
unsigned char find_minimum(unsigned char *ptr, unsigned int size);

/**
 * @brief Sorts the array from largest to smallest.
 * Heapsort implementation for memory efficiency for embedded systems applications.
 *
 * @param ptr Pointer to the data array
 * @param size The number of items in the data set
 */
void sort_array(unsigned char *ptr,  unsigned int size);

#endif /* __STATS_H__ */
