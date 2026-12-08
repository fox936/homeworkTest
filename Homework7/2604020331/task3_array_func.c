/*
 * 学号：2604020331
 * 姓名：李佳琦
 * 题目：Homework7 - 题目3 数组统计与查找（数组作参数）
 * 编译：gcc -Wall -Wextra -std=c11 task3_array_func.c -o task3_array_func
 */

#include <stdio.h>

#define MAXN 100

/* 函数声明（原型） */
int array_max(int a[], int n);
double array_avg(int a[], int n);
int array_find(int a[], int n, int target);

int main(void)
{
    int a[MAXN];
    int n, target;

    printf("请输入整数个数：");
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    if (n <= 0 || n > MAXN) {
        printf("输入错误：n 必须在 1~100 之间。\n");
        return 0;
    }

    printf("请输入 %d 个整数：", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("请输入要查找的数：");
    scanf("%d", &target);

    printf("最大值 = %d\n", array_max(a, n));
    printf("平均值 = %.2f\n", array_avg(a, n));

    int idx = array_find(a, n, target);
    if (idx >= 0) {
        printf("找到 %d，首次出现下标 = %d\n", target, idx);
    } else {
        printf("未找到 %d\n", target);
    }

    return 0;
}

/* 函数定义：返回数组 a 前 n 个元素最大值，初值取 a[0] */
int array_max(int a[], int n)
{
    int m = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > m) {
            m = a[i];
        }
    }
    return m;
}

/* 函数定义：返回数组 a 前 n 个元素的平均值 */
double array_avg(int a[], int n)
{
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += a[i];
    }
    return (double)sum / n;
}

/* 函数定义：查找 target 首次出现的下标，找不到返回 -1 */
int array_find(int a[], int n, int target)
{
    for (int i = 0; i < n; i++) {
        if (a[i] == target) {
            return i;
        }
    }
    return -1;
}
