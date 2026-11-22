/*
 * 学号：2604020331
 * 姓名：李佳琦
 * 题目：Homework5 - 题目2 原地逆序
 * 说明：读入 n 个整数，在数组内部交换元素完成逆序（只交换 n/2 次），再输出。
 *       边界：n <= 0 或 n > MAXN 视为非法输入；n = 1 时循环执行 0 次，原样输出。
 * 编译：gcc -Wall -Wextra -std=c11 task2_reverse.c -o task2_reverse
 */

#include <stdio.h>

#define MAXN 100

int main(void)
{
    int a[MAXN];
    int n;
    int i;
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

    /* 中间对折，只交换 n/2 次；写成 i < n 会交换两次又变回原样 */
    for (i = 0; i < n / 2; i++)
    {
        t = a[i];
        a[i] = a[n - 1 - i];
        a[n - 1 - i] = t;
    }

    printf("逆序后：");
    for (i = 0; i < n; i++)
    {
        /* 最后一个数字后面不再多打空格 */
        printf(i == 0 ? "%d" : " %d", a[i]);
    }
    printf("\n");

    return 0;
}
