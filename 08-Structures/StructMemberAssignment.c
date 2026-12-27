/*
 * File Name        : StructMemberAssignment.c
 * Description      : Demonstrates assigning and printing independent int, float, and double struct members.
 * Author           : Aditya Salunkhe
 * Input            : None
 * Output           : 11, 3.140000, and 9.678900.
 * Algorithm        : Assign values to dobj members and print each simultaneously stored field.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>

#pragma pack(1)
struct Demo
{
    int i;
    float f;
    double d;
};

int main()
{
    struct Demo dobj;

    dobj.i = 11;
    dobj.f = 3.14;
    dobj.d = 9.6789;

    printf("%d\n",dobj.i);
    printf("%f\n",dobj.f);
    printf("%lf\n",dobj.d);

    return 0;
}