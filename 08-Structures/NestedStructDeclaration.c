/*
 * File Name        : NestedStructDeclaration.c
 * Description      : Shows a nested struct declaration inside another struct without an inner member instance.
 * Author           : Aditya Salunkhe
 * Input            : None
 * Output           : 8 (only outer int i and float f allocate storage in struct Demo).
 * Algorithm        : Declare nested struct Hello without creating a member variable inside struct Demo.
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
    };
};

int main()
{
   struct Demo dobj;
   
   printf("%d\n",sizeof(dobj));

    return 0;
}