#include <stdio.h>
#include <stdlib.h>
int sottoSequenze(int numeri[], int N);

int main(void){
  int numeri[30];
  int i,N=10;

  printf("Inserisci %d elementi nel vettore:",N);
  for(i=0;i<=N;i++){
    scanf("%d",&numeri[i]);
  }

  sottoSequenze(numeri,N);

  return 0;
}

int sottoSequenze(int v[], int N){
  int i;

  for(i=0;i<=N;i++){
    if(v[i]!=0){
      printf("[%d]",v[i]);
    }
    else{
      printf("\n");
      v[i]=v[i+1];
        
    }
  }
  
  
  return 1;
}
