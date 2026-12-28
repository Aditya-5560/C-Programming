/*
 * File Name        : UnionSharedMemoryFloatInt.c
 * Description      : Demonstrates shared union storage by writing a float and interpreting the same bytes as an int.
 * Author           : Aditya Salunkhe
 * Input            : None
 * Output           : 11.000000 as float and its IEEE-754 integer bit representation (1093664768).
 * Algorithm        : Assign dobj.f = 11.0 and read both dobj.f and dobj.i.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>

union Demo
{
    int i;
    float f;
};

int main()
{
    union Demo dobj;

    dobj.f = 11.0;

    printf("%f\n", dobj.f);
    printf("%d\n", dobj.i);
    
    return 0;
}