#include <stdio.h>
#include <stdlib.h>
#include "chao.h"

typedef struct {
    int largura;
    int comprimento;
    char **mapa;
} SoloStruct;

Solo criar_solo(int largura, int comprimento){
    SoloStruct *s = (SoloStruct*)malloc(sizeof(SoloStruct));
    if(s){
        s->largura = largura;
        s->comprimento = comprimento;
        s->mapa = (char**)malloc(comprimento * sizeof(char*));
        for(int i=0; i<comprimento; i++){
            s->mapa[i] = (char*)malloc(largura * sizeof(char));
        }
    }
    return (Solo)s;
}

void liberar_solo(Solo s){
    SoloStruct *ss = (SoloStruct*)s;
    if(ss){
        if(ss->mapa){
            for(int i=0; i < ss->comprimento; i++){
                free(ss->mapa[i]);
            }
            free(ss->mapa);
        }
        free(ss);
    }
}