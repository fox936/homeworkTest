/*
 * 学号：2604020331
 * 姓名：李佳琦
 * 题目：Homework7 - 题目3 数组统计与查找
 * 编译：gcc -Wall -Wextra -std=c11 task3_array_func.c -o task3_array_func
 */

#include <stdio.h>

#define MAXN 100

int array_max(int a[], int n) {
    int max = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > max) max = a[i];
    }
    return max;
}

double array_avg(int a[], int n) {
    double sum = 0;
    for (int i = 0; i < n; i++) {
        sum += a[i];
    }
    return sum / n;
}

int array_find(int a[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (a[i] == target) return i;
    }
    return -1;
}

int main() {
    int n, target;
    int a[MAXN];
    
    printf("请输入整数个数：");
    scanf("%d", &n);
    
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
    
    int index = array_find(a, n, target);
    if (index != -1) {
        printf("找到 %d，首次出现下标 = %d\n", target, index);
    } else {
        printf("未找到 %d\n", target);
    }
    
    return 0;
}
