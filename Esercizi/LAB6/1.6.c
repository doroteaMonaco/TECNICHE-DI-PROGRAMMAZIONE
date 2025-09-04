#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#define N 30

typedef enum{ r_date,r_partenza,r_capolinea,r_ritardo,r_ritardotot,r_fine
}comando;

comando leggiComando(int n){
  comando com;
  char cm[N];

  printf("Inserire date,partenza,capolinea,ritardo,ritardo totale o fine:");
  scanf("%s",cm);

  com=r_date;
  while(com!=r_fine){
    com++;
  }
  return com;
}

void date(char riga[],comando c){
  int data,ora_a,ora_p,ritardo;
  char partenza[N],destinazione[N],codice[N];

  sscanf(riga,"%s %s %s %d %d %d %d",&codice,&partenza,&destinazione,&data,&ora_p,&ora_a,&ritardo);
  if(c==data){
    printf("%s",codice);
  }
}

void partenza(char riga[],comando c){
  
  int data, ritardo, ora_p, ora_a,i;
  char partenza[N],destinazione[N], codice[N];

  sscanf(riga,"%s %s %s %d %d %d %d",codice,partenza,destinazione,&data,&ora_p,&ora_p,&ritardo);

  for(i=0;i<strlen(riga);i++){
    if(c==riga[i]){
      printf("%s",codice);
    }
  }
}

void capolinea(char riga[],comando c){
  
  int data, ritardo, ora_p, ora_a,i;
  char partenza[N],destinazione[N], codice[N];

  sscanf(riga,"%s %s %s %d %d %d %d",codice,partenza,destinazione,&data,&ora_p,&ora_p,&ritardo);
  
  for(i=0;i<strlen(riga);i++){
    if(c==riga[i]){
      printf("%s",codice);
    }
  }  
}

void ritardo(char riga[],comando c){
  
  int data,ritardo, ora_p, ora_a;
  char partenza[N],destinazione[N], codice[N];

  sscanf(riga,"%s %s %s %d %d %d %d",codice,partenza,destinazione,&data,&ora_p,&ora_p,&ritardo);

  if (c==ritardo){
    printf("%s",codice);
  }
}

void ritardotot(char riga[],comando c){
  
  int data,ritardo, ora_p, ora_a,i,rit=0;
  char partenza[N],destinazione[N], codice[N];

  sscanf(riga,"%s %s %s %d %d %d %d",codice,partenza,destinazione,&data,&ora_p,&ora_p,&ritardo);

  if(c==data){
    rit+=ritardo;
  }
  printf("%s %d",codice,rit);
}

int main(void){

  comando c;
  FILE *log;
  char riga[100];
  int n,continua=1;

  log=fopen("log.txt","r");

  if(log==NULL){
    printf("File non trovato");
  }

  fscanf(log,"%d",&n);

  while(continua){
    c=leggiComando(n);
    fgets(riga,100,log);
    switch(c){
      case r_date:
        date(riga,c);
        break;
      case r_partenza:
        partenza(riga,c);
        break;
      case r_capolinea:
        capolinea(riga,c);
        break;
      case r_ritardo:
        ritardo(riga,c);
        break;
      case r_ritardotot:
        ritardotot(riga,c);
        break;
      case r_fine:
        continua=0;
        break;
      default:
        printf("Comando inserito errato");
        break;
    }
  }
  fclose(log);
  return 0;
}