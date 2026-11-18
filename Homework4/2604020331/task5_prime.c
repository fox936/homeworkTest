/*
 * 学号：2604020331
 * 姓名：李佳琦
 * 题目：Homework4 - 题目5 判断素数（选做·加分）
 * 说明：用 for 循环从 2 试除到 n-1，一旦找到因子就 break 提前结束；
 *       n < 2 直接判定不是素数。
 * 编译：gcc -Wall -Wextra -std=c11 task5_prime.c -o task5_prime
 */

#include <stdio.h>

int main(void)
{
    int n;
    int i;
    int is_prime = 1;

    printf("请输入一个整数：");
    if (scanf("%d", &n) != 1)
    {
        printf("输入错误：请输入一个整数。\n");
        return 1;
    }

    if (n < 2)
    {
        is_prime = 0; /* 1、0 和负数都不是素数 */
    }
    else
    {
        for (i = 2; i < n; i++)
        {
            if (n % i == 0)
            {
                is_prime = 0;
                break; /* 已找到因子，无需再试，提前退出循环 */
            }
        }
    }

    if (is_prime)
    {
        printf("%d 是素数。\n", n);
    }
    else
    {
        printf("%d 不是素数。\n", n);
    }

    return 0;
}
