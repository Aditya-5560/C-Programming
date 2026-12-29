/*
 * File Name        : DynamicNumberCategory.c
 * Description      : Categorizes an integer (<=50, 51..100, >100) into a heap-allocated string returned to main().
 * Author           : Aditya Salunkhe
 * Input            : Integer number
 * Output           : less, medium, or large.
 * Algorithm        : Allocate 8 bytes via malloc(), copy label with strcpy(), print, and free().
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 * Dependencies     : <stdlib.h>, <string.h>
 */

#include<stdio.h>
#include<stdlib.h>
#include<string.h>

char* checkNumber(int iNo)
{
    char * cAns = NULL;

    cAns = malloc(8 * sizeof(char));

    if(cAns == NULL)
    {
        printf("Memory Allocation Failed\n");
        return NULL;
    }

    if(iNo <= 50)
    {
        strcpy(cAns,"less\0");
    }
    else if(iNo > 50 && iNo <= 100)
    {
        strcpy(cAns, "medium\0");
    }
    else
    {
        strcpy(cAns, "large\0");
    }

    return cAns;
}

int main()
{
    int iValue = 0;
    char * cResult = NULL;

    printf("Enter the Number\n");
    scanf("%d", &iValue);

    cResult = checkNumber(iValue);

    if(cResult != NULL)
    {
        printf("%s\n", cResult);
        free(cResult);
    }

    return  EXIT_SUCCESS;
}
