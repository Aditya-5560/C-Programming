/*
 * File Name        : DynamicArrayAverageFloatCast.c
 * Description      : Computes summation and accurate floating-point average of a dynamic integer array using explicit operand casting.
 * Author           : Aditya Salunkhe
 * Input            : Element count iSize followed by iSize integers
 * Output           : Summation of elements and exact floating-point average.
 * Algorithm        : Allocate array via malloc(), sum elements, cast operands to float before division, print results, and free().
 * Time Complexity  : O(N), where N is the number of elements
 * Space Complexity : O(N), where N is the number of elements
 * Dependencies     : <stdio.h>, <stdlib.h>
 * Assumptions      : Assumes iLength > 0.
 */

#include<stdio.h>
#include<stdlib.h>

float Average(int Arr[], int iLength)
{
    int iCnt = 0;
    int iSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    }

    return ((float)iSum / (float)iLength);  // Explicit float cast prevents integer truncation
}

int Summation(int Arr[], int iLength)
{
    int iCnt = 0;
    int iSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    }

    return iSum;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;
    int iRet = 0;
    float fRet = 0.0f;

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

    fRet = Average(ptr, iSize);
    printf("Average is : %f\n",fRet);

    // Step 3 : Free the memory
    free(ptr);

    return EXIT_SUCCESS;
}

