/*
 * File Name        : StructMemoryPadding.c
 * Description      : Demonstrates compiler structure padding/alignment when mixing int, char, float, and double.
 * Author           : Aditya Salunkhe
 * Input            : None
 * Output           : 24 (bytes with default alignment padding, vs 17 without padding).
 * Algorithm        : Define struct Demo without packing and print sizeof(struct Demo).
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include <stdio.h>
struct Demo
{
    int i;
    char ch;
    float f;
    double d;
};


int main()
{
    printf("%d\n", sizeof(struct Demo));
    return 0;
}