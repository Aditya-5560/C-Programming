/*
 * File Name        : StructPragmaPack.c
 * Description      : Uses #pragma pack(1) to disable structure padding and pack members byte-by-byte.
 * Author           : Aditya Salunkhe
 * Input            : None
 * Output           : 17 (4 + 1 + 4 + 8 bytes without padding).
 * Algorithm        : Apply #pragma pack(1) before struct Demo and print sizeof(struct Demo).
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include <stdio.h>

#pragma pack(1)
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