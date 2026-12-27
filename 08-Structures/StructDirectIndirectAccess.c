/*
 * File Name        : StructDirectIndirectAccess.c
 * Description      : Demonstrates direct member access (.) on a struct variable and indirect access (->) via a pointer.
 * Author           : Aditya Salunkhe
 * Input            : None
 * Output           : 11 and 21.
 * Algorithm        : Assign members via dot (.) and arrow (->) operators.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>

#pragma pack(1)
struct Demo
{
    int i;
    char ch;
    float f;
};

int main()
{
    struct Demo dobj1;
    struct Demo dobj2;

    struct Demo *dp = NULL;

    dp = &dobj2;

    // Direct Accesing operator
    dobj1.i = 11;
    dobj1.ch = 'A';
    dobj1.f = 90.99f;

    // Indirect Accesing operator
    dp->i = 21;
    dp->ch = 'B';
    dp->f = 91.99f;

    printf("%d\n",dobj1.i);
    printf("%d\n",dp->i);
    
    return 0;
}