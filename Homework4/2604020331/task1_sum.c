/*
 * 学号：2604020331
 * 姓名：李佳琦
 * 题目：Homework4 - 题目1 求和与平均值
 * 说明：先读入 n，再用 for 循环读入 n 个整数，累加求和并按 double 求平均值。
 *       边界：n <= 0 视为非法输入。
 * 编译：gcc -Wall -Wextra -std=c11 task1_sum.c -o task1_sum
 */

#include <stdio.h>

int main(void)
{
    int n;
    int i;
    int value;
    int sum = 0;

    printf("请输入整数个数：");
    if (scanf("%d", &n) != 1)
    {
        printf("输入错误：n 必须是正整数。\n");
        return 1;
    }

    if (n <= 0)
    {
        printf("输入错误：n 必须是正整数。\n");
        return 0;
    }

    printf("请输入 %d 个整数：", n);

    /* 次数已知，用 for 循环读入，避免 n 个 scanf 硬写 */
    for (i = 0; i < n; i++)
    {
        if (scanf("%d", &value) != 1)
        {
            printf("输入错误：整数个数不足 %d 个。\n", n);
            return 1;
        }
        sum += value;
    }

    printf("总和 = %d\n", sum);
    /* 必须强制转换成 double，否则整数除法会丢掉小数部分 */
    printf("平均值 = %.2f\n", (double)sum / n);

    return 0;
}
