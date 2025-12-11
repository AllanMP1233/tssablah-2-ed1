#include <stdio.h>
#include <stdlib.h>
#include "arena.h"

typedef struct {
    int id;
    void *forma;
    char tipo; 
} ElementoArena;

typedef struct {
    ElementoArena elementos[2000];
    int qtd;
    int largura;
    int altura;
} ArenaStruct;

ARENA criar_arena(int largura, int altura){
    ArenaStruct *a = (ArenaStruct*)malloc(sizeof(ArenaStruct));
    if(a){
        a->qtd = 0;
        a->largura = largura;
        a->altura = altura;
    }
    return (ARENA)a;
}

void adicionar_forma_arena(ARENA arena, int id, void *forma, char tipo){
    ArenaStruct *a = (ArenaStruct*)arena;
    if(a && a->qtd < 2000){
        a->elementos[a->qtd].id = id;
        a->elementos[a->qtd].forma = forma;
        a->elementos[a->qtd].tipo = tipo;
        a->qtd++;
    }
}

void remover_forma_arena(ARENA arena, int id){
    ArenaStruct *a = (ArenaStruct*)arena;
    if(a){
        for(int i=0; i < a->qtd; i++){
            if(a->elementos[i].id == id){
                a->elementos[i].id = -1; 
            }
        }
    }
}

void liberar_arena(ARENA arena){
    if(arena) free(arena);
}