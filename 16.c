#include <stdio.h>

int quantK(int numero,int k){
	if(numero==0){
		return 0;
	}
	
	int quant = (numero%10 ==k);	
	
	return quant + quantK(numero/10,k);
}
void main(){
	int numero = 762021292;
	int quant = quantK(numero,2);
	printf("%d",quant);
}
