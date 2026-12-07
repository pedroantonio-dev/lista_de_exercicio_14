#include<stdio.h>

int inverte(int n){
	if(n == 0){
		return;
	}
	printf("%d ",n%10);
	return n - inverte(n/10);
}

void main(){
	inverte(123);
}
