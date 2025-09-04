#include <stdio.h>
#include <stdlib.h>
int verifica(FILE *fpin);

int main(void){
  FILE *fpin;

  fpin=fopen("numeri.txt","r");
  if(fpin==NULL){
    printf("Impossibile aprire il file");
  }

  verifica(fpin);

  fclose(fpin);
  return 0;
}

int verifica(FILE *fpin){
  int num[20];
  int i, max, min, contS;

  contS=0;
  max=0;

  while((fgets(num,20,fpin))!=NULL){
    for(i=0;i<=20;i++){
      if((num[i]+num[i+1]==num[i+2]) || (num[i]-num[i+1]==num[i+2]) || (num[i]*num[i+1]==num[i+2])){
        min=num[i];
        if(num[i]>max){
          max=num[i];
        }
        if(num[i]<min){
          min=num[i];
        }
      }
      else{
        contS++;
        printf("%d non è risultato di nessuna operazione tra %d e %d\n",num[i+2],num[i],num[i+1]);
      }