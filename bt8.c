#include <stdio.h>

int main() {
    int n;

    // Nh?p giá tr? n
    printf("Nhap gia tri n (1 den 10): ");
    scanf("%d", &n);

    printf("Bang cuu chuong cua %d:\n", n);
    for (int i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", n, i, n * i);
    }

    return 0;
}
