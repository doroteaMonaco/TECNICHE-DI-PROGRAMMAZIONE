#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
int corretto(FILE*fpread);

int main(void){
  FILE *fpread;

  fpread=fopen("expr.txt","r");
  if(fpread==NULL){
    printf("Errore di apertura del file");
  }

  corretto(fpread);
  fclose(fpread);
  return 0;
}

int corretto(FILE *fpread){
  char riga[100];
  int i=0,contA=0,contC=0,contE=0;
  int controllo=0;

  while((fgets(riga,100,fpread))!=NULL){
    contE++;
    for(i=0;i<=100;i++){
      if(riga[i]=='('){
        contA++;
        if(!isdigit(riga[i+1])){
          printf("Errore di un operando (espressione %d)\n",contE);
        }
        else{
          if(riga[i+2]==')'){
            contC++;
          }
          else if(!ispunct(riga[i+2])){
            printf("Errore di un operatore (espressione %d)\n",contE);
          }
        }