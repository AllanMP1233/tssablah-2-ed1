#include <stdio.h>
#include <stdlib.h>
#include "fila.h"

typedef struct {
    void **elementos;
    int capacidade;
    int tamanho;
    int inicio;
    int fim;
} FilaStruct;

Fila criar_fila(int capacidade){
    FilaStruct *f = (FilaStruct*)malloc(sizeof(FilaStruct));
    if(f){
        f->capacidade = capacidade;
        f->tamanho = 0;
        f->inicio = 0;
        f->fim = -1;
        f->elementos = (void**)malloc(capacidade * sizeof(void*));
    }
    return (Fila)f;
}

bool fila_vazia(Fila f){
    FilaStruct *p = (FilaStruct*)f;
    return (p && p->tamanho == 0);
}

bool fila_cheia(Fila f){
    FilaStruct *p = (FilaStruct*)f;
    return (p && p->tamanho == p->capacidade);
}

void enfileirar(Fila f, void *elemento){
    FilaStruct *p = (FilaStruct*)f;
    if(p && !fila_cheia(f)){
        p->fim = (p->fim + 1) % p->capacidade;
        p->elementos[p->fim] = elemento;
        p->tamanho++;
    }
}

void* desenfileirar(Fila f){
    FilaStruct *p = (FilaStruct*)f;
    if(fila_vazia(f)) return NULL;
    
    void *elem = p->elementos[p->inicio];
    p->inicio = (p->inicio + 1) % p->capacidade;
    p->tamanho--;
    return elem;
}

void liberar_fila(Fila f){
    FilaStruct *p = (FilaStruct*)f;
    if(p){
        if(p->elementos) free(p->elementos);
        free(p);
    }
}