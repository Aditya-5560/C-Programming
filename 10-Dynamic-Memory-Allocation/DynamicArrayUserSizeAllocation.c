/*
 * File Name        : DynamicArrayUserSizeAllocation.c
 * Description      : Dynamically allocates an integer array sized by user input using malloc().
 * Author           : Aditya Salunkhe
 * Input            : Number of elements (integer iSize)
 * Output           : Prompts for element count and allocates sizeof(int) * iSize bytes on the heap.
 * Algorithm        : Read iSize via scanf() and call malloc(sizeof(int) * iSize).
 * Time Complexity  : O(1)
 * Space Complexity : O(N), where N is the requested number of elements
 * Dependencies     : <stdio.h>, <stdlib.h>
 * Assumptions      : Introductory dynamic sizing example; assumes valid positive iSize and omits NULL check and free().
 */

#include<stdio.h>
#include<stdlib.h>

int main()
{
    int *ptr = NULL;
    int iSize = 0;

    printf("Enter number of elements you want : \n");
    scanf("%d",&iSize);

    // Allocate heap memory based on user-provided size
    ptr = (int *)malloc(sizeof(int) * iSize);

    return EXIT_SUCCESS;
}

