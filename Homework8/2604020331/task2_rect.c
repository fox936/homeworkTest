/*
 * 学号：2604020331
 * 姓名：李佳琦
 * 题目：Homework8 - 题目2 平面点与矩形
 * 编译：gcc -Wall -Wextra -std=c11 task2_rect.c -o task2_rect
 */

#include <stdio.h>
#include <math.h>

struct Point {
    double x;
    double y;
};

struct Rect {
    struct Point p1;
    struct Point p2;
};

double rect_area(struct Rect r);
struct Point rect_center(struct Rect r);

int main(void)
{
    struct Rect r;
    struct Point c;

    printf("请输入矩形两个对角顶点坐标 (x1 y1 x2 y2)：");
    scanf("%lf %lf %lf %lf", &r.p1.x, &r.p1.y, &r.p2.x, &r.p2.y);

    printf("面积 = %.2f\n", rect_area(r));
    c = rect_center(r);
    printf("中心点 = (%.2f, %.2f)\n", c.x, c.y);

    return 0;
}

double rect_area(struct Rect r)
{
    return fabs(r.p2.x - r.p1.x) * fabs(r.p2.y - r.p1.y);
}

struct Point rect_center(struct Rect r)
{
    struct Point c;
    c.x = (r.p1.x + r.p2.x) / 2.0;
    c.y = (r.p1.y + r.p2.y) / 2.0;
    return c;
}
