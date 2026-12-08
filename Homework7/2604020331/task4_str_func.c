/*
 * 学号：2604020331
 * 姓名：李佳琦
 * 题目：Homework7 - 题目4 自实现字符串函数（原地修改数组）
 * 编译：gcc -Wall -Wextra -std=c11 task4_str_func.c -o task4_str_func
 */

#include <stdio.h>

/* 函数声明（原型） */
int my_strlen(const char s[]);
void my_reverse(char s[]);

int main(void)
{
    char s[1000];

    printf("请输入一个单词：");
    scanf("%s", s);

    printf("长度 = %d\n", my_strlen(s));
    my_reverse(s);
    printf("逆序后：%s\n", s);

    return 0;
}

/* 函数定义：不用 string.h，循环遇 '\0' 停止统计长度 */
int my_strlen(const char s[])
{
    int len = 0;
    while (s[len] != '\0') {
        len++;
    }
    return len;
}

/* 函数定义：内部调用 my_strlen，在原数组里原地交换字符完成逆序 */
void my_reverse(char s[])
{
    int len = my_strlen(s);
    for (int i = 0; i < len / 2; i++) {
        char t = s[i];
        s[i] = s[len - 1 - i];
        s[len - 1 - i] = t;
    }
}
