/*
 * 学号：2604020331
 * 姓名：李佳琦
 * 题目：Homework8 - 题目4 商品库存查询
 * 编译：gcc -Wall -Wextra -std=c11 task4_goods.c -o task4_goods
 */

#include <stdio.h>

#define MAXN 100

struct Goods {
    int id;
    char name[30];
    double price;
    int stock;
};

int find_goods(struct Goods list[], int n, int target_id);

int main(void)
{
    struct Goods list[MAXN];
    int n, i, target_id, idx;

    printf("请输入商品数量：");
    scanf("%d", &n);
    if (n <= 0 || n > MAXN) {
        printf("输入错误：数量必须在 1~100 之间。\n");
        return 0;
    }

    for (i = 0; i < n; i++) {
        scanf("%d %29s %lf %d", &list[i].id, list[i].name, &list[i].price, &list[i].stock);
    }

    printf("请输入要查询的商品编号：");
    scanf("%d", &target_id);

    idx = find_goods(list, n, target_id);
    if (idx == -1) {
        printf("未找到编号为 %d 的商品。\n", target_id);
    } else {
        printf("商品：%s\n", list[idx].name);
        printf("单价 = %.2f，库存 = %d，总价值 = %.2f\n",
               list[idx].price, list[idx].stock, list[idx].price * list[idx].stock);
    }

    return 0;
}

int find_goods(struct Goods list[], int n, int target_id)
{
    int i;
    for (i = 0; i < n; i++) {
        if (list[i].id == target_id) {
            return i;
        }
    }
    return -1;
}
