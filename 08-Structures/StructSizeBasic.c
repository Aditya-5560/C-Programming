/*
 * File Name        : StructSizeBasic.c
 * Description      : Demonstrates calculating the memory size of a basic structure containing int, float, and double.
 * Author           : Aditya Salunkhe
 * Input            : None
 * Output           : 16 (bytes on standard alignment).
 * Algorithm        : Define struct Demo and inspect its size with sizeof().
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>

struct Demo
{
    int i;
    float f;
    double d;
};

int main()
{
    printf("%d\n",sizeof(struct Demo));

    return 0;
}