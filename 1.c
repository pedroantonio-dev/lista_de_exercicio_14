#include <stdio.h>

int multiplicacao(int n1,int n2){
	int a;
	if(n2>0){
		a = n1 + multiplicacao(n1,n2-1);
		return a;
	}
	return 0;
}

void main(){
	int b = multiplicacao(4,4);
	printf("valor: %d", b);
}
