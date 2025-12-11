#include <stdio.h>
#include <stdlib.h>
#include "pilha.h"

typedef struct no_pilha {
    void *dado;
    struct no_pilha *prox;
} NoPilha;

typedef struct {
    NoPilha *topo;
} PilhaStruct;

Pilha criar_pilha(){
    PilhaStruct *p = (PilhaStruct*)malloc(sizeof(PilhaStruct));
    if(p) p->topo = NULL;
    return (Pilha)p;
}

bool pilha_vazia(Pilha p){
    PilhaStruct *ps = (PilhaStruct*)p;
    return (ps == NULL || ps->topo == NULL);
}

void empilhar(Pilha p, void *elemento){
    PilhaStruct *ps = (PilhaStruct*)p;
    if(!ps) return;
    
    NoPilha *novo = (NoPilha*)malloc(sizeof(NoPilha));
    if(novo){
        novo->dado = elemento;
        novo->prox = ps->topo;
        ps->topo = novo;
    }
}

void* desempilhar(Pilha p){
    PilhaStruct *ps = (PilhaStruct*)p;
    if(pilha_vazia(p)) return NULL;

    NoPilha *temp = ps->topo;
    void *val = temp->dado;
    ps->topo = temp->prox;
    free(temp);
    return val;
}

void liberar_pilha(Pilha p){
    PilhaStruct *ps = (PilhaStruct*)p;
    if(ps){
        while(ps->topo){
            NoPilha *temp = ps->topo;
            ps->topo = ps->topo->prox;
            free(temp);
        }
        free(ps);
    }
}