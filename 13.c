#include <stdio.h>

void par(int n){
	if(n==0){
		return;
	}
	if(n%2==0){
		par(n-2);
		printf("%d ",n);
	}else{
		par(n-1);
	}
}

void main(){
	par(13);
}
