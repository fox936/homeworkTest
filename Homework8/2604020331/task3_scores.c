/*
 * 学号：2604020331
 * 姓名：李佳琦
 * 题目：Homework8 - 题目3 班级成绩统计
 * 编译：gcc -Wall -Wextra -std=c11 task3_scores.c -o task3_scores
 */

#include <stdio.h>

#define MAXN 100

struct Student {
    char id[20];
    char name[30];
    double score;
};

int main(void)
{
    struct Student stu[MAXN];
    int n, i;
    int max_idx, min_idx;
    double sum = 0.0;

    printf("请输入学生人数：");
    scanf("%d", &n);
    if (n <= 0 || n > MAXN) {
        printf("输入错误：人数必须在 1~100 之间。\n");
        return 0;
    }

    for (i = 0; i < n; i++) {
        scanf("%19s %29s %lf", stu[i].id, stu[i].name, &stu[i].score);
        sum += stu[i].score;
    }

    max_idx = 0;
    min_idx = 0;
    for (i = 1; i < n; i++) {
        if (stu[i].score > stu[max_idx].score) max_idx = i;
        if (stu[i].score < stu[min_idx].score) min_idx = i;
    }

    printf("平均分 = %.2f\n", sum / n);
    printf("最高分：%s（%.2f）\n", stu[max_idx].name, stu[max_idx].score);
    printf("最低分：%s（%.2f）\n", stu[min_idx].name, stu[min_idx].score);

    return 0;
}
