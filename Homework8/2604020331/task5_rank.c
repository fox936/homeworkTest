/*
 * 学号：2604020331
 * 姓名：李佳琦
 * 题目：Homework8 - 题目5 成绩排行榜
 * 编译：gcc -Wall -Wextra -std=c11 task5_rank.c -o task5_rank
 */

#include <stdio.h>
#include <string.h>

#define MAXN 100

struct Student {
    char id[20];
    char name[30];
    double score;
};

void sort_students(struct Student stu[], int n);

int main(void)
{
    struct Student stu[MAXN];
    int n, i;

    printf("请输入学生人数：");
    scanf("%d", &n);
    if (n <= 0 || n > MAXN) {
        printf("输入错误：人数必须在 1~100 之间。\n");
        return 0;
    }

    for (i = 0; i < n; i++) {
        scanf("%19s %29s %lf", stu[i].id, stu[i].name, &stu[i].score);
    }

    sort_students(stu, n);

    for (i = 0; i < n; i++) {
        printf("第 %d 名：%s %s %.1f\n", i + 1, stu[i].id, stu[i].name, stu[i].score);
    }

    return 0;
}

void sort_students(struct Student stu[], int n)
{
    int i, j;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            int need_swap = 0;
            if (stu[j].score < stu[j + 1].score) {
                need_swap = 1;
            } else if (stu[j].score == stu[j + 1].score &&
                       strcmp(stu[j].id, stu[j + 1].id) > 0) {
                need_swap = 1;
            }
            if (need_swap) {
                struct Student tmp = stu[j];
                stu[j] = stu[j + 1];
                stu[j + 1] = tmp;
            }
        }
    }
}
