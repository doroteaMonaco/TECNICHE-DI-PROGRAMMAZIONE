#include <stdio.h>
#include <stdlib.h>
#define MAXN 30
void ruota(int v[MAXN],int N,int P,int dir);

int main(void){
  int v[MAXN],P,dir,N;
  int i;

  printf("Inserisci il numero di elementi del vettore:");
  scanf("%d",&N);

  printf("Inserisci %d elementi nel vettore:",N);
  for(i=0;i<=N-1;i++){
    scanf("%d",&v[i]);
  }

  printf("Inserisci in che direzione vuoi ruotare il vettore, destra (-1) o sinistra (1):");
  scanf("%d",&dir);

  printf("Inserisci di quante posizioni vuoi ruotare:");
  scanf("%d",&P);
  ruota(v,N,P,dir);
  scanf("%d",&P);
  

  return 0;
}

void ruota(int v[MAXN],int N,int P,int dir){
  int l,r,i,j;

  l=N-1;
  r=0;
  i=0;
  j=0;

  if(dir==-1){
    for(i=l;i>=r;i--){
      j=i-P;
      if(j<0){
        j=j+N-1;
      }
      v[j]=v[i];
    }
  }
  if(dir==1){
    for(i=l;i>=r;i--){
      j=i+P;
      if(j>=N-1){
        j=j-N-1;
      }
      v[j]=v[i];
    }
  }

  printf("Vettore ruotato verso %d di %d posizioni:\n",dir,P);
  for(i=0;i<=N;i++){
    printf("[%d]",v[i]);
  }
  
}