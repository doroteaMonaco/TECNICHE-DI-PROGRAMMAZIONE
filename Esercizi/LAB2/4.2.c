#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
int comprimi(FILE *fpread, FILE *fpwrite);

int main(void){
  FILE *fpread, *fpwrite;
  char nome1[20], nome2[20];

  printf("Inserisci il nome del file da leggere:");
  scanf("%s",&nome1);
  printf("Inserisci il nome del file in cui scrivere:");
  scanf("%s",&nome2);
  
  if((fpread=fopen(nome1,"r"))==NULL){
    printf("Impossibile aprire il file in lettura");
  }
  if((fpwrite=fopen(nome2,"w"))==NULL){
    printf("Impossibile aprire il file in scrittura");
  }

  comprimi(fpread,fpwrite);
  
  fclose(fpread);
  fclose(fpwrite);
  return 0;
}

int comprimi(FILE *fpread, FILE *fpwrite){
  char riga[100];
  int i, k, h;
  k=0;
  h=0;

  while((fscanf(fpread,"%s",riga))==1){
    for(i=0;i<=100;i++){
      if(isdigit(riga[i])){
        riga[i]=riga[i]+k;
        k++;
        if(riga[i]>='9'){
          riga[i]=riga[i]-'9';
        }
      }
      if(isalpha(riga[i])){
        if(isupper(riga[i])){
          h=riga[i-1]-'A';
          riga[i]=riga[i]+h;
        }
        else{
          h=riga[i-1]-'a';
          riga[i]=riga[i]+h;
        }
      }
    }
    fprintf(fpwrite,"%s",riga);
  }
  return 0;
}