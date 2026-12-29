/*
 * File Name        : DynamicCharTypeString.c
 * Description      : Classifies a character and returns a dynamically allocated string description using malloc() and free().
 * Author           : Aditya Salunkhe
 * Input            : Single character
 * Output           : Character category (UpperCase Alphabet, LowerCase Alphabet, Digit, or Special Character).
 * Algorithm        : Allocate 19-byte heap buffer, copy category via strcpy(), print, and free().
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 * Dependencies     : <stdlib.h>, <string.h>
 */

#include<stdio.h>
#include<stdlib.h>
#include<string.h> 

char* checkChar(char cVal)
{
    char *cAns = malloc(19 * sizeof(char));

    if(cAns == NULL)
    {
        return NULL;
    }

    if(cVal >= 'A' && cVal <= 'Z')
    {
        strcpy(cAns,"UpperCase Alphabet\0");
    }   
    else if(cVal >= 'a' && cVal <= 'z')
    {
        strcpy(cAns,"LowerCase Alphabet\0");
    } 
    else if(cVal >= '0' && cVal <= '9')
    {
        strcpy(cAns,"Digit\0");
    }  
    else
    {
        strcpy(cAns,"Special Character\0");
    }

    return cAns;
}

int main()
{
    char cValue = '\0';
    char* cRet = NULL;

    printf("Enter the Character\n");
    scanf("%c", &cValue);

    cRet = checkChar(cValue);

    if(cRet == NULL)
    {
        printf("Failed to Allocate the memory\n");
    }
    else
    {
        printf("Your Character Type is : %s\n", cRet);
    }

    free(cRet);

    return EXIT_SUCCESS;
}
