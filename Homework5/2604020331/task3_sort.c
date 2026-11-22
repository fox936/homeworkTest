/*
 * 学号：2604020331
 * 姓名：李佳琦
 * 题目：Homework5 - 题目3 冒泡排序
 * 说明：读入 n 个整数，用冒泡排序（相邻比较、逆序则交换）升序排列后输出。
 *       内层上限写 n-1-i，每趟之后末尾最大的 i+1 个数已经就位，不再重复比较。
 *       边界：n <= 0 或 n > MAXN 视为非法输入；n = 1 时外层不执行，直接输出。
 * 编译：gcc -Wall -Wextra -std=c11 task3_sort.c -o task3_sort
 */

#include <stdio.h>

#define MAXN 100

int main(void)
{
    int a[MAXN];
    int n;
    int i;
    int j;
    int t;

    printf("请输入整数个数：");
    if (scanf("%d", &n) != 1)
    {
        printf("输入错误：n 必须是正整数。\n");
        return 1;
    }

    if (n <= 0 || n > MAXN)
    {
        printf("输入错误：n 必须是正整数。\n");
        return 0;
    }

    printf("请输入 %d 个整数：", n);
    for (i = 0; i < n; i++)
    {
        if (scanf("%d", &a[i]) != 1)
        {
            printf("输入错误：整数个数不足 %d 个。\n", n);
            return 1;
        }
    }

    /* 冒泡排序：n-1 趟，每趟把当前范围内最大的数“冒”到末尾 */
    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - 1 - i; j++)
        {
            if (a[j] > a[j + 1])
            {
                t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
        }
    }

    printf("升序排序后：");
    for (i = 0; i < n; i++)
    {
        printf(i == 0 ? "%d" : " %d", a[i]);
    }
    printf("\n");

    return 0;
}
