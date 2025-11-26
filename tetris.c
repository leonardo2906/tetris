#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 5

typedef struct { char t; int id; } Peca;

Peca f[N];
int ini=0, fim=0, q=0, proxID=1;

int cheia(){ return q==N; }
int vazia(){ return q==0; }

char tipo(){ char v[]={'I','O','T','L'}; return v[rand()%4]; }

Peca nova(){ return (Peca){tipo(), proxID++}; }

void enq(Peca p){ if(cheia()) return; f[fim]=p; fim=(fim+1)%N; q++; }
Peca deq(){ if(vazia()) return (Peca){'-',-1}; Peca p=f[ini]; ini=(ini+1)%N; q--; return p; }

void mostrar(){
    if(vazia()){ printf("\nFila: (vazia)\n"); return; }
    printf("\nFila: ");
    int i=ini;
    for(int c=0;c<q;c++){ printf("[%c|%d] ",f[i].t,f[i].id); i=(i+1)%N; }
    printf("\n");
}

void init(){ for(int i=0;i<N;i++) enq(nova()); }

int main(){
    srand(time(NULL));
    init();
    int op;
    do{
        mostrar();
        printf("\n1-Jogar peca\n0-Sair\nEscolha: ");
        scanf("%d",&op);
        if(op==1){
            Peca p=deq();
            if(p.id!=-1) printf("Jogou: %c|%d\n",p.t,p.id);
            enq(nova());
        }
    }while(op!=0);
}
