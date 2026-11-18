/*
 * 学号：2604020331
 * 姓名：李佳琦
 * 题目：Homework4 - 题目3 九九乘法表
 * 说明：用嵌套 for 循环打印九九乘法表的下三角。
 *       外层 i 控制行，内层 j 控制列，第 i 行打印到 i*i 为止。
 * 编译：gcc -Wall -Wextra -std=c11 task3_table.c -o task3_table
 */

#include <stdio.h>

int main(void)
{
    int i;
    int j;

    /* 外层：行，共 9 行 */
    for (i = 1; i <= 9; i++)
    {
        /* 内层：列，第 i 行只打印到 i*i，形成下三角 */
        for (j = 1; j <= i; j++)
        {
            /* 乘法表书写习惯：列在前、行在后；%2d 让一位数与两位数对齐 */
            printf("%d*%d=%2d", j, i, i * j);
            if (j < i)
            {
                printf("  "); /* 式子之间空两个空格，行尾不留空格 */
            }
        }
        printf("\n");
    }

    return 0;
}
