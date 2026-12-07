#include <stdio.h>

int serie(int n){
	if(n == 1){
		return 2;
	}
	return (1 + n*n)/n + serie(n-1);
}

void main(){
	int a = serie(3);
	printf("%d",a);
}
