#include <stdio.h>

int encontrarM(int *vetor,int tamanho){
	if(tamanho == 1){
		return vetor[0];
	}
	
	int menor = encontrarM(vetor,tamanho-1);
	
	if(vetor[tamanho-1]<menor){
		return vetor[tamanho-1];
	}else{
		return menor;
	}
}

void main(){
	int vetor[] = {20,3,5,50,2};
	int menor = encontrarM(vetor,5);
	printf("%d",menor);
}
