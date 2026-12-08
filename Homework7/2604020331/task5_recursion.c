/*
 * 学号：2604020331
 * 姓名：李佳琦
 * 题目：Homework7 - 题目5 斐波那契数列（递归函数，选做加分）
 * 编译：gcc -Wall -Wextra -std=c11 task5_recursion.c -o task5_recursion
 */

#include <stdio.h>

/* 函数声明（原型） */
int fib(int n);

int main(void)
{
    int n;

    printf("请输入 n（0~30）：");
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    if (n < 0 || n > 30) {
        printf("输入错误：n 应在 0~30 之间。\n");
        return 0;
    }

    printf("fib(%d) = %d\n", n, fib(n));

    printf("前 0~%d 项：", n);
    for (int i = 0; i <= n; i++) {
        if (i > 0) {
            printf(" ");
        }
        printf("%d", fib(i));
    }
    printf("\n");

    return 0;
}

/* 函数定义：递归求第 n 项，含 n==0 / n==1 基准条件 */
int fib(int n)
{
    if (n == 0) {
        return 0;
    }
    if (n == 1) {
        return 1;
    }
    return fib(n - 1) + fib(n - 2);
}
