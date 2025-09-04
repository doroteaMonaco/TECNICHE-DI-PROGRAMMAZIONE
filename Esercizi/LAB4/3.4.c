#include <stdio.h>
#include <stdlib.h>
#define R 30
#define C 30
int sottoMatrici(FILE *fpin);
int leggistampa(FILE *fpin,int matrice[R][C],int nr,int nc);


int main(void){
  FILE *fpin;
  char nome[20];

  printf("Inserisci il nome del file da aprire:");
  scanf("%s",nome);

  fpin=fopen(nome,"r");
  if(fpin==NULL){
    printf("Errore nell'apertura del file");
  }

  sottoMatrici(fpin);
  
  fclose(fpin);
  return 0;
}

int sottoMatrici(FILE *fpin){
  int matrice[R][C], m[R][C];
  int nc,nr;
  int dim, i,j,r,c;

  fscanf(fpin,"%d %d",&nr,&nc);

  printf("Inserisci la dimensione delle sotto matrici: ");
  scanf("%d",&dim);
  while(!feof(fpin)){
    if((dim<=nc) && (dim<=nr)){
      leggistampa(fpin,matrice,nr,nc);
      for(i=0;i<nr;i++){
        for(j=0;j<nc;j++){
          i=i+dim;
          j=j+dim;
          for(i=0;i<r;i++){
            for(j=0;j<c;j++){
              printf("%d\t",m[i][j]);
            }
            printf("\n");
          }
        }
      }
    }   
    else{
      printf("Dimensione inserita troppo grande");
    }
 }  
  return 1;
}

int leggistampa(FILE *fpin,int matrice[R][C],int nr,int nc){
  int i,j;

  while(!feof(fpin)){
    for(i=0;i<nr;i++){
      for(j=0;j<nc;j++){
        fscanf(fpin,"%d",&matrice[i][j]);
      }
    }
  }
  for(i=0;i<nr;i++){
    for(j=0;j<nc;j++){
      printf("%d\t",matrice[i][j]);
    }
    printf("\n");
  }
  return 2;
}