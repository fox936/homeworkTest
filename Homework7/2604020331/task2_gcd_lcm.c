/*
 * 学号：2604020331
 * 姓名：李佳琦
 * 题目：Homework7 - 题目2 最大公约数与最小公倍数（函数互调）
 * 编译：gcc -Wall -Wextra -std=c11 task2_gcd_lcm.c -o task2_gcd_lcm
 */

#include <stdio.h>

/* 函数声明（原型） */
int gcd(int a, int b);
int lcm(int a, int b);

int main(void)
{
    int a, b;

    printf("请输入两个正整数：");
    if (scanf("%d %d", &a, &b) != 2) {
        return 0;
    }

    if (a <= 0 || b <= 0) {
        printf("输入错误：请输入两个正整数。\n");
        return 0;
    }

    printf("最大公约数 = %d\n", gcd(a, b));
    printf("最小公倍数 = %d\n", lcm(a, b));

    return 0;
}

/* 函数定义：辗转相除法求最大公约数 */
int gcd(int a, int b)
{
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

/* 函数定义：内部调用 gcd，先除后乘防止溢出 */
int lcm(int a, int b)
{
    return a / gcd(a, b) * b;
}
