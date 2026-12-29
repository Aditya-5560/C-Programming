/*
 * File Name        : DynamicGradeString.c
 * Description      : Allocates a heap string buffer with malloc() to return a grade label and frees it in main().
 * Author           : Aditya Salunkhe
 * Input            : Integer marks (0 to 100)
 * Output           : Grade ('A', 'B', 'C', 'D', or 'Fail').
 * Algorithm        : Allocate 5 bytes via malloc(), populate grade string, return pointer, and call free().
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 * Dependencies     : <stdlib.h>, <string.h>
 */

#include<stdio.h>
#include<stdlib.h>
#include<string.h>

char* checkGrade(int iNo)
{
    if(iNo > 100 || iNo < 0)        //filter
    {
        printf("Please Enter Valid Marks\n");
        return NULL;
    }

    char* cRet = malloc(5 * sizeof(char));

    if(cRet == NULL)
    {
        printf("Memory allocation failed\n");
        return NULL;
    }

    if(iNo >= 90)
    {
        cRet[0] = 'A';
        cRet[1] = '\0';
    }
    else if(iNo >= 75)
    {
        cRet[0] = 'B';
        cRet[1] = '\0';
    }
    else if(iNo >= 60)
    {
        cRet[0] = 'C';
        cRet[1] = '\0';
    }
    else if(iNo >= 40)
    {
        cRet[0] = 'D';
        cRet[1] = '\0';
    }
    else
    {
        strcpy(cRet, "Fail");
    }

    return cRet;
}

int main()
{
    int iMarks = 0;
    char* pRet = NULL;

    printf("Enter the Marks\n");
    scanf("%d",&iMarks);

    pRet = checkGrade(iMarks);

    if(pRet != NULL)
    {
        printf("Your Grade is : %s\n", pRet);

        free(pRet);
    }

    return EXIT_SUCCESS;
}
