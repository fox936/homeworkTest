/*
 * 学号：2604020331
 * 姓名：李佳琦
 * 题目：Homework7 - 题目4 自实现字符串函数
 * 编译：gcc -Wall -Wextra -std=c11 task4_str_func.c -o task4_str_func
 */

#include <stdio.h>

int my_strlen(const char s[]) {
    int len = 0;
    while (s[len] != '\0') {
        len++;
    }
    return len;
}

void my_reverse(char s[]) {
    int len = my_strlen(s);
    for (int i = 0; i < len / 2; i++) {
        char temp = s[i];
        s[i] = s[len - 1 - i];
        s[len - 1 - i] = temp;
    }
}

int main() {
    char s[100];
    printf("请输入一个单词：");
    scanf("%s", s);
    
    printf("长度 = %d\n", my_strlen(s));
    
    my_reverse(s);
    printf("逆序后：%s\n", s);
    
    return 0;
}
