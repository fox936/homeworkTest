/*
 * 学号：2604020331
 * 姓名：李佳琦
 * 题目：Homework8 - 题目1 学生信息结构体
 * 编译：gcc -Wall -Wextra -std=c11 task1_student.c -o task1_student
 */

#include <stdio.h>

struct Student {
    char id[20];
    char name[30];
    int age;
    double score;
};

int main(void)
{
    struct Student s;
    char grade;

    printf("请依次输入学号、姓名、年龄、成绩：");
    scanf("%19s %29s %d %lf", s.id, s.name, &s.age, &s.score);

    if (s.score < 0 || s.score > 100) {
        printf("输入错误：成绩应在 0~100 之间。\n");
        return 0;
    }

    if (s.score >= 90) {
        grade = 'A';
    } else if (s.score >= 80) {
        grade = 'B';
    } else if (s.score >= 70) {
        grade = 'C';
    } else if (s.score >= 60) {
        grade = 'D';
    } else {
        grade = 'E';
    }

    printf("学号：%s\n", s.id);
    printf("姓名：%s\n", s.name);
    printf("年龄：%d\n", s.age);
    printf("成绩：%.1f（等级：%c）\n", s.score, grade);

    return 0;
}
