#include <stdio.h>

int soma(int n){
	int a;
	if(n>0){
		a = n + soma(n-1);
		return a;
	}
	return 0;
}

void main(){
	int a = soma(5);
	printf("resultado: %d", a);
}
