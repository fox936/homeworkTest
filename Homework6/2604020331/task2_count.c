/*
 * 学号：2604020331
 * 姓名：李佳琦
 * 题目：Homework6 - 题目2 字符统计
 * 说明：必须用 fgets 读入一整行（scanf("%s") 读不到空格），再去掉行尾的 '\n'，
 *       然后用 isalpha / isdigit / isspace 分类统计字母、数字、空格、其他字符个数。
 *       空行时四项均为 0；注意 ctype.h 的函数参数要转成 unsigned char 避免越界 UB。
 * 编译：gcc -Wall -Wextra -std=c11 task2_count.c -o task2_count
 */

#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAXLEN 100 /* 一行最大长度 */

int main(void)
{
    char s[MAXLEN];
    size_t i;
    size_t len;
    int letters = 0;
    int digits = 0;
    int spaces = 0;
    int others = 0;

    printf("请输入一行文字：");
    if (fgets(s, MAXLEN, stdin) == NULL) {
        s[0] = '\0';                       /* 读不到输入就当作空行 */
    }

    s[strcspn(s, "\n")] = '\0';           /* 去掉 fgets 读进来的行尾换行，不计入统计 */
    len = strlen(s);

    for (i = 0; i < len; i++) {
        unsigned char c = (unsigned char)s[i];
        if (isalpha(c)) {
            letters++;
        } else if (isdigit(c)) {
            digits++;
        } else if (isspace(c)) {
            spaces++;
        } else {
            others++;
        }
    }

    printf("字母 %d 个，数字 %d 个，空格 %d 个，其他 %d 个\n",
           letters, digits, spaces, others);

    return 0;
}
