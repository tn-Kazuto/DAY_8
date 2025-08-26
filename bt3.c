#include <stdio.h>

int main(){
	int i = 1, x;
	do{
		x = 5 * i;
		printf("\n5 x %d = %d",i , x);
		i ++;
	}while(i < 11);
	return 0;
}