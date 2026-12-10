/*
 * 学号：2604020331
 * 姓名：李佳琦
 * 题目：Homework7 - 题目1 区间素数
 * 编译：gcc -Wall -Wextra -std=c11 task1_prime.c -o task1_prime
 */

#include <stdio.h>

int is_prime(int n);

int main() {
    int a, b;
    printf("请输入区间起点和终点：");
    scanf("%d %d", &a, &b);
    
    if (a > b) {
        printf("输入错误：区间起点不能大于终点。\n");
        return 0;
    }
    
    int count = 0;
    int first = 1;
    
    for (int i = a; i <= b; i++) {
        if (is_prime(i)) {
            if (!first) {
                printf(" ");
            }
            printf("%d", i);
            first = 0;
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

int is_prime(int n) {
    if (n <= 1) return 0;
    if (n == 2) return 1;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}
