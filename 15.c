#include <stdio.h>

int encontrarM(int *vetor,int tamanho){
	if(tamanho == 1){
		return vetor[0];
	}
	
	int maior = encontrarM(vetor,tamanho-1);
	
	if(vetor[tamanho-1]>maior){
		return vetor[tamanho-1];
	}else{
		return maior;
	}
}

void main(){
	int vetor[] = {20,3,6,5,2};
	int maior = encontrarM(vetor,5);
	printf("%d",maior);
}
