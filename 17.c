#include <stdio.h>

int func(int n){
	int i,soma=0;
	for(i=1;i<=n;i++){
		soma +=i;
	}
	return soma;
}

void main(){
	int limite;
	printf("Digite o valor final da somatoria: ");
	scanf("%d",&limite);
	int resultado = func(limite);
	printf("Resultado: %d",resultado);
}
