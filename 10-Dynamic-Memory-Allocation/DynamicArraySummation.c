/*
 * File Name        : DynamicArraySummation.c
 * Description      : Dynamically allocates an integer array, reads elements, computes their sum via Summation(), and frees memory.
 * Author           : Aditya Salunkhe
 * Input            : Element count iSize followed by iSize integers
 * Output           : Sum of all entered elements.
 * Algorithm        : Allocate heap array via malloc(), read inputs, accumulate total in Summation(), print result, and call free().
 * Time Complexity  : O(N), where N is the number of elements
 * Space Complexity : O(N), where N is the number of elements
 * Dependencies     : <stdio.h>, <stdlib.h>
 */

#include<stdio.h>
#include<stdlib.h>

int Summation(int Arr[], int iLength)
{
    int iCnt = 0;
    int iSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum = iSum + Arr[iCnt];    // Business Logic
    }

    return iSum;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;
    int iRet = 0;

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

    iRet = Summation(ptr, iSize);

    printf("Addition of all elements : %d\n",iRet);

    // Step 3 : Free the memory
    free(ptr);

    return EXIT_SUCCESS;
}

