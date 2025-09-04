#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#define MAX 200

typedef struct{
  char codifica[MAX];
  char parole[MAX];
}diz;
int ricodifica(FILE *testo,FILE *dizionario,FILE *ricodificato);

int main(void){
  FILE *testo,*dizionario,*ricodificato;

  testo=fopen("testo.txt","r");
  dizionario=fopen("dizionario.txt","r");
  ricodificato=fopen("ricodificato.txt","w");

  if(testo==NULL){
    printf("Errore di apertura del file");
  }
  if(dizionario==NULL){
    printf("Errore di apertura del file");
  }
  if(ricodificato==NULL){
    printf("Errore di apertura del file");
  }

  ricodifica(testo,dizionario,ricodificato);
  fclose(testo);
  fclose(dizionario);
  fclose(ricodificato);
  return 0;
}

int ricodifica(FILE *testo,FILE *dizionario,FILE *ricodificato){

  int n,i;
  char riga[MAX];
  diz line[MAX];
  char parole[MAX], codifica[MAX];

  fscanf(dizionario,"%d",&n);

  for(i=0;i<n;i++){
    fscanf(dizionario,"%s%s",codifica,parole);
    strcpy(line[i].codifica,codifica);
    strcpy(line[i].parole,parole);
  }

  while((fscanf(testo,"%s",riga)==1)){
    for(i=0;i<n;i++){
        if(strcmp(riga,line[i].parole)==0){
          strcpy(riga,line[i].codifica);
        }
    }
    fprintf(ricodificato,"%s\b",riga);
  }


  return 1;
}