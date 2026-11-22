/*
 * 学号：2604020331
 * 姓名：李佳琦
 * 题目：Homework5 - 题目4 矩阵转置
 * 说明：用二维数组 a[MAXM][MAXN] 读入 m×n 矩阵，另开数组 b 存转置结果 b[j][i] = a[i][j]，
 *       再按 n 行 m 列输出。行下标在前、列下标在后，不要写反。
 *       边界：m、n 非正或超容量视为非法输入。
 * 编译：gcc -Wall -Wextra -std=c11 task4_matrix.c -o task4_matrix
 */

#include <stdio.h>

#define MAXM 50 /* 最大行数 */
#define MAXN 50 /* 最大列数 */

int main(void)
{
    int a[MAXM][MAXN];
    int b[MAXN][MAXM];
    int m;
    int n;
    int i;
    int j;

    printf("请输入行数和列数：");
    if (scanf("%d %d", &m, &n) != 2)
    {
        printf("输入错误：行数和列数必须是正整数。\n");
        return 1;
    }

    if (m <= 0 || n <= 0 || m > MAXM || n > MAXN)
    {
        printf("输入错误：行数和列数必须是正整数。\n");
        return 0;
    }

    printf("请输入 %d 行 %d 列的数据：\n", m, n);

    for (i = 0; i < m; i++) /* 外层是行 */
    {
        for (j = 0; j < n; j++) /* 内层是列 */
        {
            if (scanf("%d", &a[i][j]) != 1)
            {
                printf("输入错误：数据个数不足 %d 个。\n", m * n);
                return 1;
            }
        }
    }

    /* 转置：行列互换，a 的 m 行 n 列变成 b 的 n 行 m 列 */
    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            b[j][i] = a[i][j];
        }
    }

    printf("转置后：\n");
    for (j = 0; j < n; j++) /* 转置后共 n 行，上限换成原来的列数 */
    {
        for (i = 0; i < m; i++) /* 每行 m 个数 */
        {
            printf(i == 0 ? "%d" : " %d", b[j][i]);
        }
        printf("\n");
    }

    return 0;
}
