/*
 * File Name        : UnionSizeDemo.c
 * Description      : Demonstrates that a union's memory size equals the size of its largest member.
 * Author           : Aditya Salunkhe
 * Input            : None
 * Output           : 8 (sizeof(double), largest member among int, float, double).
 * Algorithm        : Define union Demo and print sizeof(union Demo).
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<stdio.h>

#pragma pack(1)
union Demo
{
    int i;
    float f;
    double d;
};

int main()
{
    printf("%d\n",sizeof(union Demo));

    return 0;
}