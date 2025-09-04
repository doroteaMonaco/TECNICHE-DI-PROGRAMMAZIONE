#include <stdio.h>
#include <stdlib.h>
#define R 30
#define C 30
int leggiStampa(FILE *fpin,int n,int m);

int main(void){
  FILE *fpin;
  char nomefile[10];
  int n,m;

  printf("Inserisci il nome del file da leggere:");
  scanf("%s",nomefile);
  fpin=fopen(nomefile,"r");
  if(fpin==NULL){
    printf("Nome del file non corretto");
  }

  fscanf(fpin,"%d %d",&n,&m);
  
  leggiStampa(fpin,n,m);
  

  fclose(fpin);
  return 0;
}

int leggiStampa(FILE *fpin, int n, int m){
  int i,j;
  int matrice[R][C];
  int result[R];
  int k,cont=0,max=0;

  while(!feof(fpin)){
    for(i=0;i<n;i++){
      for(j=0;j<m;j++){
        fscanf(fpin,"%d",&matrice[i][j]);
      }
    }
  }

  for(i=0;i<n;i++){
    for(j=0;j<m;j++){
      printf("%d\t",matrice[i][j]);
    }
    printf("\n");
  }

  for(i=0;i<n;i++){
    for(j=0;j<m;j++){
      cont=cont+matrice[i][j];
    }
    for(k=0;k<R;k++){
      result[k]=cont;
    }
  }

  for(k=0;k<R;k++){
    if(result[k]>max){
      max=result[k];
    }
  }
  printf("La squadra con punteggio più alto è quella nella riga %d",k);
  
  return 1;
}

