#include <stdio.h>

float serie(float n){
	if(n==1){
		return 0.5;
	}
	
	return (((n*n)+1)/(n+3)) + serie(n-1);
}

void main(){
	float a = serie(5);
	printf("%.3f",a);
}
