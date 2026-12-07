#include <stdio.h>

void par(int n){
	if(n==0){
		return;
	}
	par(n-2);
	printf("%d ",n);
}

void main(){
	par(10);
}
