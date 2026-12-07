#include <stdio.h>

int somar(int *vetor,int tamanho){
	if(tamanho==1){
		return *vetor;
	}
	return *(vetor+tamanho-1) + somar(vetor,tamanho-1);
}

void main(){
	int vetor[3] = {1,10,100};
	int soma = somar(vetor,3);
	printf("%d",soma);
}
