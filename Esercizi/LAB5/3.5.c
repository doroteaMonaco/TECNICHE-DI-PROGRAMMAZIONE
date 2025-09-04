#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#define MAX 200
void stampaMatrice(int matrice[MAX][MAX],int nr,int nc);
void ruotaMatrice(int matrice[MAX][MAX], char scelta[MAX], int nr, int nc);

void ruotaMatrice(int matrice[MAX][MAX],char scelta[MAX],int nr,int nc){
  char selettore, direzione;
  int indice, posizioni, i, j, k=0;

  sscanf(scelta,"%s %d %s %d",&selettore,&indice,&direzione,&posizioni);

  switch(selettore){
    case 'F':
      stampaMatrice(matrice,nr,nc);
      break;
    case 'R':
      i=indice;
      if(direzione=='S'){
        for(j=nc;j>=0;j--){
          k=j-posizioni;
          if(k<=0){
            j=j+nc;
          }
          matrice[i][j]=matrice[i][k];
        }
      }
      else if(direzione=='D'){
        for(j=0;j<nc;j++){
          k=j+posizioni;
          if(k>=nc){
            j=j-nc;
          }
          matrice[i][j]=matrice[i][k];
        }
      }
      break;
    case 'C':
      j=indice;
      if(direzione=='S'){
        for(i=nr;i>=0;i--){
          k=i-posizioni;
          if(k<=0){
            i=i+nr;
          }
          matrice[i][j]=matrice[k][j];
        }
      }
      else if(direzione=='G'){
        for(i=0;i<nr;i++){
          k=i+posizioni;
          if(k<=nr){
            i=i-nr;
          }
          matrice[i][j]=matrice[k][j];
        }
      }
      break;
    default:
      printf("Input inserito non valido");
      break;   
  }
  stampaMatrice(matrice,nr,nc);
}

void stampaMatrice(int matrice[MAX][MAX],int nr,int nc){
  int i, j;
  
  for(i=0;i<nr;i++){
    for(j=0;j<nc;j++){
      printf("[%d]",matrice[i][j]);
    }
    printf("\n");
  }
}

int main(void){

  FILE *matrix;
  int matrice[MAX][MAX];
  char scelta[MAX];
  char nomefile[MAX];
  int nr, nc, i, j;
  
  printf("Inserisci il nome del file da leggere:");
  scanf("%s",nomefile);
  matrix=fopen(nomefile,"r");

  if(matrix==NULL){
    printf("File non valido");
  }

  fscanf(matrix,"%d%d",&nr,&nc);

  for(i=0;i<nr;i++){
    for(j=0;j<nc;j++){
      fscanf(matrix,"%d",&matrice[i][j]);
    }
  }

  stampaMatrice(matrice,nr,nc);

  printf("Vuoi ruotare R o C o vuoi terminare F?\n");
  printf("Quale?\n");
  printf("In quale direzione? D, S, Su o Giù\n");
  printf("Di quante posizioni?\n");
  scanf("%s",scelta);
  ruotaMatrice(matrice,scelta,nr,nc);
  
  return 0;
}