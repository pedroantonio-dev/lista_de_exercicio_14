#include <stdio.h>

int fib(int n){
	if((n==1)||(n==2)){
		return 1;
	}
	return fib(n-1) + fib(n-2);
}

void main(){
	int a = fib(6);
	printf("%d",a);
}
