/*
 * File Name        : DynamicArrayInputElements.c
 * Description      : Allocates a dynamic integer array, reads elements from the user, and frees the memory.
 * Author           : Aditya Salunkhe
 * Input            : Element count iSize followed by iSize integers
 * Output           : Prompts for array size and elements, stores them in heap memory, and frees the buffer.
 * Algorithm        : Allocate sizeof(int) * iSize bytes with malloc(), populate elements via loop, then call free().
 * Time Complexity  : O(N), where N is the number of elements
 * Space Complexity : O(N), where N is the number of elements
 * Dependencies     : <stdio.h>, <stdlib.h>
 */

#include<stdio.h>
#include<stdlib.h>

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;

    printf("Enter number of elements you want : \n");
    scanf("%d",&iSize);

    // Step 1 : Allocate the memory
    ptr = (int *)malloc(sizeof(int) * iSize);

    // Step 2 : Use the memory
    printf("Enter the elements : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    // Step 3 : Free the memory
    free(ptr);

    return EXIT_SUCCESS;
}

