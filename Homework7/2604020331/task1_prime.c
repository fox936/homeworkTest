/*
 * 学号：2604020331
 * 姓名：李佳琦
 * 题目：Homework7 - 题目1 区间素数（函数定义与复用）
 * 编译：gcc -Wall -Wextra -std=c11 task1_prime.c -o task1_prime
 */

#include <stdio.h>

/* 函数声明（原型） */
int is_prime(int n);

int main(void)
{
    int a, b;
    int count = 0;
    int first = 1; /* 控制素数之间的空格，避免行末多余空格 */

    printf("请输入区间起点和终点：");
    if (scanf("%d %d", &a, &b) != 2) {
        return 0;
    }

    if (a > b) {
        printf("输入错误：区间起点不能大于终点。\n");
        return 0;
    }

    for (int i = a; i <= b; i++) {
        if (is_prime(i)) {
            if (first) {
                first = 0;
            } else {
                printf(" ");
            }
            printf("%d", i);
            count++;
        }
    }

    if (count == 0) {
        printf("区间 [%d, %d] 内没有素数。\n", a, b);
    } else {
        printf("\n共 %d 个素数\n", count);
    }

    return 0;
}

/* 函数定义：判断 n 是否为素数，是返回 1，不是返回 0 */
int is_prime(int n)
{
    if (n <= 1) {
        return 0;
    }
    if (n == 2) {
        return 1;
    }
    if (n % 2 == 0) {
        return 0;
    }
    for (int i = 3; i * i <= n; i += 2) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}
