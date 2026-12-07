#include <stdio.h>

int f(int n){
	if((n==0)||(n==1)){
		return 0;
	}
	if(n==2){
		return 1;
	}
	return f(n-1) + f(n-2) +f(n-3);
}

void main(){
	int a = f(6);
	printf("%d",a);
}
