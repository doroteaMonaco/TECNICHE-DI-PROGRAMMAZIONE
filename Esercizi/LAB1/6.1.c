#include <stdio.h>
#include <stdlib.h>

int main(void){
	FILE *fpread, *fpwrite;
	float op1, op2, risultato;
	char operazione;
	char
	
	if(fpread=fopen("Operations.txt","r")==NULL){
		printf("Errore nell'apertura del file in lettura");
    }
	
	if(fpwrite=fopen("Results.txt", "w")==NULL){
		printf("Errore nell'apertura del file in scrittura");
	}
	
    while(!feof(fpread)){
		fscanf(fpread, "%c", operazione);
		fscanf(fpread, "%f", op1);
		fscanf(fpread, "%f", op2);
		switch(operazione){
		  case '+':
		    risultato=op1+op2;
		    fprintf(fpwrite,"%c %.2f", operazione, risultato);
		    break;
		  case '-':
		     if(op1>op2){
			   risultato=op1-op2;
			   fprintf(fpwrite,"%c %.2f", operazione, risultato);
		     }
		     else{
			   risultato=op2-op1;
			   fprintf(fpwrite,"%c %.2f", operazione, risultato);
		     }
		     break;
		  case '*':
		   risultato=op1*op2;
		   fprintf(fpwrite,"%c %.2f", operazione, risultato);
		   break;
		  case '/':
		    if (op2==0){
			  fprintf(fpwrite, "Impossibile eseguire la divisione");
		    }
		    else{
			  risultato=op1/op2;
			  fprintf(fpwrite,"%c %.2f", operazione, risultato);
		    }
		    break;
		  default:
		    printf("Operazione inserita non valida");
		    break;
		}
    }
	fclose(fpread);
	fclose(fpwrite);
	return 0;
}