#include <stdio.h>

int fatorialD(int n){
	
	if(n == 1){
		return 1;
	}
	
	return n * fatorialD(n-2);
}

void main(){
	int a = fatorialD(5);
	printf("%d",a);
}
