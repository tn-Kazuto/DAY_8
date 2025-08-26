#include <stdio.h>

int main(){
	int n;
	printf("Xin moi nhap so n: ");
	scanf("%d", &n);
	printf("Cac so tu 1 den n la: ");
	for(int i = 1; i <= n ; i++){
		printf("  %d", i);
	}
	return 0;
}