/*
 * 学号：2604020331
 * 姓名：李佳琦
 * 题目：Homework4 - 题目4 跳过与退出
 * 说明：用 while 不断读入整数，读到 0 用 break 结束；
 *       遇到 3 的倍数用 continue 跳过，只统计剩余数字的个数与总和。
 * 编译：gcc -Wall -Wextra -std=c11 task4_skip.c -o task4_skip
 */

#include <stdio.h>

int main(void)
{
    int x;
    int count = 0;   /* 有效数字个数 */
    int sum = 0;     /* 有效数字总和 */
    int skipped = 0; /* 被跳过的 3 的倍数个数 */

    printf("请输入一串整数（以 0 结束）：");

    while (1)
    {
        if (scanf("%d", &x) != 1)
        {
            break; /* 输入结束或非法数据，同样收尾输出 */
        }

        /* 先判断结束标志：0 不参与统计，也不算 3 的倍数 */
        if (x == 0)
        {
            break;
        }

        /* 再判断 3 的倍数：只跳过本次，continue 后循环条件继续 */
        if (x % 3 == 0)
        {
            skipped++;
            continue;
        }

        count++;
        sum += x;
    }

    printf("跳过了 %d 个 3 的倍数\n", skipped);
    printf("有效数字 %d 个，总和 = %d\n", count, sum);

    return 0;
}
