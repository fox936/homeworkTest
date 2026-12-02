/*
 * 学号：2604020331
 * 姓名：李佳琦
 * 题目：Homework6 - 题目3 字符串逆序
 * 说明：读入一个不含空格的单词，在原数组里做原地逆序（不是倒着打印），
 *       交换次数为 strlen(s)/2；单字符时循环不执行，直接原样输出。
 * 编译：gcc -Wall -Wextra -std=c11 task3_reverse.c -o task3_reverse
 */

#include <stdio.h>
#include <string.h>

#define MAXLEN 100 /* 字符数组容量 */

int main(void)
{
    char s[MAXLEN];
    size_t i;
    size_t len;
    char tmp;

    printf("请输入一个字符串：");
    if (scanf("%99s", s) != 1) {          /* 数组名即地址，不加 &；限宽防溢出 */
        return 1;
    }

    len = strlen(s);

    for (i = 0; i < len / 2; i++) {       /* 只交换前半部分，共 len/2 次 */
        tmp = s[i];
        s[i] = s[len - 1 - i];
        s[len - 1 - i] = tmp;             /* '\0' 位置不变 */
    }

    printf("逆序后：%s\n", s);

    return 0;
}
