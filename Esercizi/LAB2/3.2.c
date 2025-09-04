#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
int comprimi(FILE *fread,FILE *fcomprimi);

int main(void){
  FILE *fread, *fcomprimi;

  fread=fopen("sorgente.txt","r");
  fcomprimi=fopen("compresso.txt","w");

  if(fread==NULL){
    printf("File non esistente");
  }
  if(fcomprimi==NULL){
    printf("File non esistente");
  }

  int comprimi(FILE *fread,FILE *fcomprimi);

  fclose(fread);
  fclose(fcomprimi);
  return 0;
}

int comprimi(FILE *fread,FILE *fcomprimi){
  char riga[100];
  int i, cont;

  cont=1;
  while((fscanf(fread,"%s",riga))==1){
    for(i=0;i<=100;i++){
      if(isspace(riga[i])){
        cont++;
      }
      if(cont<=9){
        fprintf(fcomprimi,"%s$%d",riga,cont);
      }
      else{
        cont=cont-9;
        fprintf(fcomprimi,"%s$%d",riga,cont);  
      }
    }
  }
  return 0;
}