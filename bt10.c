#include <stdio.h>

int main()
{
    int n, tinhtong = 0;
    printf("Xin moi nhap so n: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i+= 2)
    {
        tinhtong += i;
    }
    printf("Tong cac so le tu 1 den n la %d", tinhtong);
    return 0;
}