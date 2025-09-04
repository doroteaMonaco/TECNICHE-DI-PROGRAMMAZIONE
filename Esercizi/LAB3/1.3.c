#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#define MAXC 10
int modifica(FILE *fpread, FILE *fpwrite);

int main(void){
  FILE *fpread, *fpwrite;
  char nomefile1[MAXC], nomefile2[MAXC];

  printf("Inserisci nome del file da leggere:");
  scanf("%s",&nomefile1);
  printf("Inserisci il nome del file da scrivere:");
  scanf("%s",&nomefile2);

  fpread=fopen(nomefile1,"r");
  fpwrite=fopen(nomefile2,"w");

  if(fpread==NULL){
    printf("Nome del file non valido");
  }
  if(fpwrite==NULL){
    printf("Nome del file non valido");
  }

  modifica(fpread,fpwrite);

  fclose(fpread);
  fclose(fpwrite);
  return 0;
}

int modifica(FILE *fpread, FILE *fpwrite){
  char stringa[100];
  int i=0, cont=0,temp;

  while(fscanf(fpread,"%s",stringa)==1){
    for(i=0;i<=100;i++){
      if(isdigit(stringa[i])){
        stringa[i]=temp;
        temp='*';
        stringa[i]=temp; 
      }
      else if(ispunct(stringa[i])){
        stringa[i+1]=' ';
        if(tolower(stringa[i+1])){
          stringa[i+1]=toupper(stringa[i+1]);
        }
      }
      cont++;
    }
    fprintf(fpwrite,"%s",stringa);
  }
   fprintf(fpwrite,"|c:%d",cont);
  return 0;
}