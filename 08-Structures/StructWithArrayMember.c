/*
 * File Name        : StructWithArrayMember.c
 * Description      : Demonstrates a structure containing a fixed-size integer array member.
 * Author           : Aditya Salunkhe
 * Input            : None
 * Output           : 16 (struct size) and 21 (dobj.Arr[1]).
 * Algorithm        : Populate dobj.Arr[0..2] and print sizeof(dobj) and dobj.Arr[1].
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>

#pragma pack(1)
struct Demo
{
    int no;
    int Arr[3];
};

int main()
{
    struct Demo dobj;

    printf("%d\n",sizeof(dobj));

    dobj.no = 10;

    dobj.Arr[0] = 11;
    dobj.Arr[1] = 21;
    dobj.Arr[2] = 51;

    printf("%d\n",dobj.Arr[1]);
    
    return 0;
}