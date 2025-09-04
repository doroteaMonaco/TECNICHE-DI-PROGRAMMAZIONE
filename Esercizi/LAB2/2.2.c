#include <stdio.h>
#include <stdlib.h>

int main(void){
	int n, x0, x1, xn, cont, temp;
	
	printf("Inserisci la lunghezza della serie di Fibonacci: ");
	scanf("%d",&n);
	
	cont=0;
	x0=0;
	x1=1;
	
	do{
		cont++;
		xn=x0+x1;
		
		temp=x0;
		x0=x1;
		x1=temp;
		
		temp=x1;
		x1=xn;
		xn=temp;
		
		printf("%d\t",xn);
		
	} while(cont!=n);
	
	return 0;
 
}