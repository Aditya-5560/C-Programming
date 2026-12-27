/*
 * File Name        : PackedStructSize.c
 * Description      : Measures the size of a packed struct containing int, float, and double under #pragma pack(1).
 * Author           : Aditya Salunkhe
 * Input            : None
 * Output           : 16 (4 + 4 + 8 bytes).
 * Algorithm        : Apply #pragma pack(1) and inspect sizeof(struct Demo).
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
    printf("%d\n",sizeof(struct Demo));

    return 0;
}