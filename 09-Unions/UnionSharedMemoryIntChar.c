/*
 * File Name        : UnionSharedMemoryIntChar.c
 * Description      : Demonstrates shared union memory by storing ASCII int 65 and reading it back as char 'A'.
 * Author           : Aditya Salunkhe
 * Input            : None
 * Output           : 65 and A.
 * Algorithm        : Assign dobj.i = 65 and print both dobj.i and dobj.ch.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>

union Demo
{
    int i;
    char ch;
};

int main()
{
    union Demo dobj;

    dobj.i = 65;

    printf("%d\n", dobj.i);
    printf("%c\n", dobj.ch);
    
    return 0;
}