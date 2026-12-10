#include <stdio.h>

int fib(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;
    return fib(n - 1) + fib(n - 2);
}

int main() {
    int n;
    printf("请输入 n (0~30)：");
    scanf("%d", &n);
    
    if (n < 0 || n > 30) {
        printf("输入错误：n 应在 0~30 之间。\n");
        return 0;
    }
    
    printf("fib(%d) = %d\n", n, fib(n));
    
    printf("前 0~%d 项：", n);
    for (int i = 0; i <= n; i++) {
        printf("%d", fib(i));
        if (i < n) {
            printf(" ");
        }
    }
    printf("\n");
    
    return 0;
}
