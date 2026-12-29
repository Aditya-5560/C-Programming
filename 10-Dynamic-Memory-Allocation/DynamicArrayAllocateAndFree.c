/*
 * File Name        : DynamicArrayAllocateAndFree.c
 * Description      : Demonstrates the 3-step dynamic memory lifecycle: allocate with malloc(), use, and release with free().
 * Author           : Aditya Salunkhe
 * Input            : Number of elements (integer iSize)
 * Output           : Prompts for element count, allocates heap memory, and frees it before exiting.
 * Algorithm        : Read iSize, allocate sizeof(int) * iSize bytes via malloc(), and deallocate via free().
 * Time Complexity  : O(1)
 * Space Complexity : O(N), where N is the requested number of elements
 * Dependencies     : <stdio.h>, <stdlib.h>
 */

#include<stdio.h>
#include<stdlib.h>

int main()
{
    int *ptr = NULL;
    int iSize = 0;

    printf("Enter number of elements you want : \n");
    scanf("%d",&iSize);

    // Step 1 : Allocate the memory
    ptr = (int *)malloc(sizeof(int) * iSize);

    // Step 2 : Use the memory

    // Step 3 : Free the memory
    free(ptr);

    return EXIT_SUCCESS;
}

