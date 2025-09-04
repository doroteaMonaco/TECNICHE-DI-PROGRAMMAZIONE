#include <stdio.h>
#include <stdlib.h>

int main(void){
	char operazione;
	float op1, op2;
	float risultato;
	
	operazione=getchar();
	printf("Inserisci il primo operando:");
	scanf("%.2f", &op1);
	printf("Inserisci il secondo operando:");
	scanf("%.2f",&op2);
	
	switch(operazione){
		case '+':
		  risultato=op1+op2;
		  printf("%c %.2f", operazione, risultato);
		  break;
		case '-':
		   if(op1>op2){
			   risultato=op1-op2;
			   printf("%c %.2f", operazione, risultato);
		   }
		   else{
			   risultato=op2-op1;
			   printf("%c %.2f", operazione, risultato);
		   }
		   break;
		case '*':
		  risultato=op1*op2;
		  printf("%c %.2f", operazione, risultato);
		  break;
		case '/':
		  if (op2==0){
			  printf("Impossibile eseguire la divisione");
		  }
		  else{
			  risultato=op1/op2;
			  printf("%c %.2f", operazione, risultato);
		  }
		  break;
		default:
		  printf("Operazione inserita non valida");
		  break;
    }
return 0;
}
			
