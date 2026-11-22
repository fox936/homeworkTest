/*
 * 学号：2604020331
 * 姓名：李佳琦
 * 题目：Homework5 - 题目5 杨辉三角（选做·加分）
 * 说明：用二维数组 a[20][20] 存储，首列与对角线置 1，其余 a[i][j] = a[i-1][j-1] + a[i-1][j]。
 *       边界：n 必须在 1~20 之间，否则输出输入错误。
 * 编译：gcc -Wall -Wextra -std=c11 task5_pascal.c -o task5_pascal
 */

#include <stdio.h>

#define MAXR 20

int main(void)
{
    int a[MAXR][MAXR];
    int n;
    int i;
    int j;

    printf("请输入行数：");
    if (scanf("%d", &n) != 1)
    {
        printf("输入错误：行数应在 1~20 之间。\n");
        return 1;
    }

    if (n < 1 || n > MAXR)
    {
        printf("输入错误：行数应在 1~20 之间。\n");
        return 0;
    }

    /* 每行首尾（第 0 列与对角线）都是 1，中间用上一行递推 */
    for (i = 0; i < n; i++)
    {
        a[i][0] = 1;
        a[i][i] = 1;
        for (j = 1; j < i; j++) /* j 不超过 i，避免越界 */
        {
            a[i][j] = a[i - 1][j - 1] + a[i - 1][j];
        }
    }

    for (i = 0; i < n; i++)
    {
        for (j = 0; j <= i; j++)
        {
            printf(j == 0 ? "%d" : " %d", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}
