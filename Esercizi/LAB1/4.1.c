#include <stdio.h>
#include <stdlib.h>
#define P 3.14

int main(void){
	float areaQ, areaC;
	float lato, diagonale, diametro, raggio;
	char sceltaF, sceltaL;
	
	printf("Quale figura? Quadrato(Q) o Cerchio (C): ");
	scanf("%c", &sceltaF);
	
	switch(sceltaF){
		case 'Q':
		  printf("Utilizzare Lato (L) o Diagonale (D): ");
		  scanf("%c", &sceltaL);
		  if (sceltaL=='L'){
			printf("Inserisci lato: ");
            scanf("%f", &lato);
            areaQ=lato*lato;	
			printf("Area del Quadrato: %f", areaQ);
		  }
		  else if(sceltaL=='L'){
			printf("Inserisci diagonale: ");
            scanf("%f", &diagonale);
            areaQ=diagonale*(diagonale/2);  
			printf("Area del Quadrato: %f", areaQ);1
		  }	
		  break;	
		case 'C':  
	      printf("Utilizzare Raggio (R) o Diametro (D): ");
		  scanf("%c", &sceltaL);
		  if (sceltaL=='R'){
			printf("Inserisci raggio ");
            scanf("%f", &raggio);
            areaC=P*raggio*raggio;	
			printf("Area del Cerchio: %f", areaC);
		  }
		  else if(sceltaL=='D'){
			printf("Inserisci diametro: ");
            scanf("%f", &diametro);
            areaC=P*diametro*(diametro/4);  
			printf("Area del Cerchio: %f", areaC);
		  }	
		  break;
        default:
          printf("Carattere inserito non valido");
	}	  
	return 0;
}	