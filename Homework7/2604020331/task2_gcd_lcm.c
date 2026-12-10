/*
 * 学号：2604020331
 * 姓名：李佳琦
 * 题目：Homework7 - 题目2 最大公约数与最小公倍数
 * 编译：gcc -Wall -Wextra -std=c11 task2_gcd_lcm.c -o task2_gcd_lcm
 */

#include <stdio.h>

int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int lcm(int a, int b) {
    return a / gcd(a, b) * b;
}

int main() {
    int a, b;
    printf("请输入两个正整数：");
    scanf("%d %d", &a, &b);
    
    if (a <= 0 || b <= 0) {
        printf("输入错误：请输入两个正整数。\n");
        return 0;
    }
    
    printf("最大公约数 = %d\n", gcd(a, b));
    printf("最小公倍数 = %d\n", lcm(a, b));
    
    return 0;
}
