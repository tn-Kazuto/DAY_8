#include <stdio.h>

int main()
{
    int n, tinhtong = 0;
    printf("Xin moi nhap so n: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        tinhtong += i;
    }
    printf("Tong cac so tu 1 den n la %d", tinhtong);
    return 0;
}