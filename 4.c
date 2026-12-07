#include <stdio.h>

void print_invertido(char *string){
	if(*string == '\0'){
		return;
	}
	print_invertido(string +1);
	
	printf("%c",*string);
}

void main(){
	char a[100];
	printf("Digite uma string: ");
	scanf("%[^\n]",a);
	printf("String invertida: ");
	print_invertido(a); 
}
