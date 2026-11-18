/*
 * 学号：2604020331
 * 姓名：李佳琦
 * 题目：Homework4 - 题目2 最大公约数
 * 说明：用辗转相除法（欧几里得算法）求两个正整数的最大公约数。
 *       除到余数为 0 为止，无法预知次数，因此用 while 循环。
 * 编译：gcc -Wall -Wextra -std=c11 task2_gcd.c -o task2_gcd
 */

#include <stdio.h>

int main(void)
{
    int a;
    int b;
    int a0;
    int b0;
    int t;

    printf("请输入两个正整数：");
    if (scanf("%d %d", &a, &b) != 2)
    {
        printf("输入错误：两个数都必须是正整数。\n");
        return 1;
    }

    if (a <= 0 || b <= 0)
    {
        printf("输入错误：两个数都必须是正整数。\n");
        return 0;
    }

    /* 保存原始输入，输出时还要用 */
    a0 = a;
    b0 = b;

    /* 条件驱动、次数未知 —— 典型的 while 场景 */
    while (b != 0)
    {
        t = a % b;
        a = b;
        b = t;
    }

    printf("%d 和 %d 的最大公约数是 %d。\n", a0, b0, a);

    return 0;
}
