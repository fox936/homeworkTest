/*
 * 学号：2604020331
 * 姓名：李佳琦
 * 题目：Homework6 - 题目4 大小写转换
 * 说明：读入一个不含空格的单词，大写转小写、小写转大写，其他字符（数字、标点）不变，
 *       原地修改后输出整个字符串。用 isupper/islower/toupper/tolower（ctype.h）。
 * 编译：gcc -Wall -Wextra -std=c11 task4_case.c -o task4_case
 */

#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAXLEN 100 /* 字符数组容量 */

int main(void)
{
    char s[MAXLEN];
    size_t i;
    size_t len;

    printf("请输入一个字符串：");
    if (scanf("%99s", s) != 1) {
        return 1;
    }

    len = strlen(s);

    for (i = 0; i < len; i++) {
        unsigned char c = (unsigned char)s[i];
        if (isupper(c)) {
            s[i] = (char)tolower(c);
        } else if (islower(c)) {
            s[i] = (char)toupper(c);
        }
        /* 非字母保持不变 */
    }

    printf("转换后：%s\n", s);

    return 0;
}
