/*
 * File Name        : StructWithPointerMember.c
 * Description      : Demonstrates a structure containing a pointer member (int *p) and dereferencing it.
 * Author           : Aditya Salunkhe
 * Input            : None
 * Output           : 11.
 * Algorithm        : Store &x in dobj.p and dereference via *(dobj.p).
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>

#pragma pack(1)
struct Demo
{
    int no;
    float f;
    int *p;
};

int main()
{
    int x = 11;
    struct Demo dobj;
    
    dobj.no = 21;
    dobj.f = 90.99;
    dobj.p = &x;

    printf("%d\n",*(dobj.p));

    return 0;
}