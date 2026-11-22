/*
 * 学号：2604020331
 * 姓名：李佳琦
 * 题目：Homework5 - 题目1 求和与最值
 * 说明：先把 n 个整数读进数组 a[MAXN]，再用循环求总和、平均值、最大值、最小值。
 *       边界：n <= 0 或 n > MAXN 视为非法输入；最值初值取 a[0]（全是负数也正确）。
 * 编译：gcc -Wall -Wextra -std=c11 task1_stats.c -o task1_stats
 */

#include <stdio.h>

#define MAXN 100 /* 数组最大容量，用常量定义（不用变长数组） */

int main(void)
{
    int a[MAXN];
    int n;
    int i;
    int sum = 0;
    int max;
    int min;

    printf("请输入整数个数：");
    if (scanf("%d", &n) != 1)
    {
        printf("输入错误：n 必须是正整数。\n");
        return 1;
    }

    /* 正整数且不超过容量，否则一律按输入错误处理（同时挡住越界） */
    if (n <= 0 || n > MAXN)
    {
        printf("输入错误：n 必须是正整数。\n");
        return 0;
    }

    printf("请输入 %d 个整数：", n);

    /* 必须逐元素读入，数组不能整体 scanf */
    for (i = 0; i < n; i++)
    {
        if (scanf("%d", &a[i]) != 1)
        {
            printf("输入错误：整数个数不足 %d 个。\n", n);
            return 1;
        }
    }

    /* 最值初值取 a[0]，不要写 0，否则全负数时会出错 */
    max = a[0];
    min = a[0];

    for (i = 0; i < n; i++)
    {
        sum += a[i];
        if (a[i] > max)
        {
            max = a[i];
        }
        if (a[i] < min)
        {
            min = a[i];
        }
    }

    printf("总和 = %d\n", sum);
    /* 强制转换成 double，避免整数除法把小数部分丢掉 */
    printf("平均值 = %.2f\n", (double)sum / n);
    printf("最大值 = %d\n", max);
    printf("最小值 = %d\n", min);

    return 0;
}
