/*
 * 学号：2604020331
 * 姓名：李佳琦
 * 题目：Homework7 - 题目5 递归求斐波那契数列
 * 编译：gcc -Wall -Wextra -std=c11 task5_recursion.c -o task5_recursion
 */

#include <stdio.h>

int fib(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;
    return fib(n - 1) + fib(n - 2);
}

int main() {
    int n;
    printf("请输入 n (0~30)：");
    scanf("%d", &n);
    
    if (n < 0 || n > 30) {
        printf("输入错误：n 应在 0~30 之间。\n");
        return 0;
    }
    
    printf("fib(%d) = %d\n", n, fib(n));
    
    printf("前 0~%d 项：", n);
    for (int i = 0; i <= n; i++) {
        printf("%d", fib(i));
        if (i < n) {
            printf(" ");
        }
    }
    printf("\n");
    
    return 0;
}
