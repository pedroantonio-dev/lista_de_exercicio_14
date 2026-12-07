#include <stdio.h>

int potencial(int i,int j){
	int a;
	if(j>0){
		a = i * potencial(i,j-1);
		return a;
	}
	return 1;
}

int main(void){
	int a = potencial(2,3);
	printf("resultado: %d",a);
}
