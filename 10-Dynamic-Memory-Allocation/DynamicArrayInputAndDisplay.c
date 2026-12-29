/*
 * File Name        : DynamicArrayInputAndDisplay.c
 * Description      : Dynamically allocates an integer array, reads elements from standard input, displays them, and frees memory.
 * Author           : Aditya Salunkhe
 * Input            : Element count iSize followed by iSize integers
 * Output           : Displays all entered array elements line by line.
 * Algorithm        : Allocate heap array via malloc(), read elements in a loop, print elements in a loop, and call free().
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

    printf("Elements of the array are : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("%d\n",ptr[iCnt]);
    }

    // Step 3 : Free the memory
    free(ptr);

    return EXIT_SUCCESS;
}

