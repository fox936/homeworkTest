/*
 * 学号：2604020331
 * 姓名：李佳琦
 * 题目：Homework6 - 题目5 回文判断（选做·加分）
 * 说明：读入一个不含空格的单词，用双指针从两端向中间比较判断是否回文。
 *       区分大小写（Level 不是回文，level 才是）；单字符视为回文。
 * 编译：gcc -Wall -Wextra -std=c11 task5_palindrome.c -o task5_palindrome
 */

#include <stdio.h>
#include <string.h>

#define MAXLEN 100 /* 字符数组容量 */

int main(void)
{
    char s[MAXLEN];
    int i = 0;
    int j;
    int ok = 1;

    printf("请输入一个单词：");
    if (scanf("%99s", s) != 1) {
        return 1;
    }

    j = (int)strlen(s) - 1;               /* 最后一个有效字符的下标 */

    while (i < j) {
        if (s[i] != s[j]) {
            ok = 0;
            break;
        }
        i++;
        j--;
    }

    if (ok) {
        printf("%s 是回文。\n", s);
    } else {
        printf("%s 不是回文。\n", s);
    }

    return 0;
}
