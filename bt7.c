#include <stdio.h>

int main()
{
    int n;
    printf("Xin moi nhap so n: ");
    scanf("%d", &n);
    printf("Cac so le nho hon n la");
    for (int i = 1; i < n; i += 2)
    {
        printf("  %d", i);
    }

    return 0;
}