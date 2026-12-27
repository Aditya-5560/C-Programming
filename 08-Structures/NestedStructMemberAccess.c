/*
 * File Name        : NestedStructMemberAccess.c
 * Description      : Demonstrates a nested structure with an inner instance (hobj) and hierarchical member access.
 * Author           : Aditya Salunkhe
 * Input            : None
 * Output           : 16 (total packed size of outer + inner struct members).
 * Algorithm        : Access inner struct fields via dobj.hobj.no and dobj.hobj.Marks.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>

#pragma pack(1)
struct Demo
{
    int i;
    float f;
    struct Hello
    {
        int no;
        float Marks;
    }hobj;
};

int main()
{
   struct Demo dobj;
   
   printf("%d\n",sizeof(dobj));

   dobj.i = 11;
   dobj.f = 3.14;

    dobj.hobj.no = 21;
    dobj.hobj.Marks = 90.78;
    
    return 0;
}