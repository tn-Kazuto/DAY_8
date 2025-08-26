#include <stdio.h>

int main()
{
    int n, tinhtich = 1;
    printf("Xin moi nhap so n: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        tinhtich *= i;
    }
    printf("Tich cac so tu 1 den n la %d", tinhtich);
    return 0;
}