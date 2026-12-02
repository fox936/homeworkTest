/*
 * 学号：2604020331
 * 姓名：李佳琦
 * 题目：Homework6 - 题目1 字符串基础
 * 说明：用 scanf("%s") 读入一个不含空格的单词，用 strlen 求长度（不是 sizeof），
 *       再逐个输出字符及其 ASCII 码，字符之间用一个空格分隔，末尾不留空格。
 * 编译：gcc -Wall -Wextra -std=c11 task1_basic.c -o task1_basic
 */

#include <stdio.h>
#include <string.h>

#define MAXLEN 100 /* 字符数组容量 */

int main(void)
{
    char s[MAXLEN];
    size_t i;
    size_t len;

    printf("请输入一个单词：");
    if (scanf("%99s", s) != 1) {          /* 限宽，防止读入溢出；数组名本身就是地址，不加 & */
        return 1;
    }

    len = strlen(s);                       /* 只数有效字符，不含结尾的 '\0' */
    printf("长度 = %zu\n", len);

    for (i = 0; i < len; i++) {            /* 用 strlen 控制遍历，不写固定长度 */
        if (i > 0) {
            putchar(' ');                  /* 字符之间一个空格，最后一个后面不加 */
        }
        printf("%c(%d)", s[i], (int)(unsigned char)s[i]);
    }
    putchar('\n');

    return 0;
}
