#include <stdio.h>
#include <stdlib.h>

int main(void){
	int a, b, MCD, divisione, temp;
	
	printf("Inserisci il primo valore= ");
	scanf("%d",&a);
	printf("Inserisci il secondo valore= ");
	scanf("%d",&b);
	
	divisione=a%b;
	
	do{
		temp=a;
		a=b;
		b=temp;
		
		temp=b;
		b=divisione;
		divisione=temp;
		
		divisione=a%b;
		
	} while(divisione!=0);
	
	
	printf("MCD: %d",b);
	return 0;
}