/*
 * File Name        : DynamicArrayFixedAllocation.c
 * Description      : Allocates heap memory for a fixed-size array of 5 integers using malloc().
 * Author           : Aditya Salunkhe
 * Input            : None
 * Output           : None (allocates 5 * sizeof(int) bytes on the heap)
 * Algorithm        : Call malloc(sizeof(int) * 5) and store the returned base address in an int pointer.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 * Dependencies     : <stdio.h>, <stdlib.h>
 * Assumptions      : Introductory malloc() example; intentionally omits NULL check and free().
 */

#include<stdio.h>
#include<stdlib.h>

int main()
{
    int *ptr = NULL;

    // Allocate memory for 5 integers on the heap
    ptr = (int *)malloc(sizeof(int) * 5);

    return EXIT_SUCCESS;
}

