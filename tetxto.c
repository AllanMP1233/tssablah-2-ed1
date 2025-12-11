#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "texto.h"

typedef struct {
    int id;
    double x, y;
    char corb[24];
    char conteudo[255];
} TextoStruct;

Texto criartxt(int id, double x, double y, char *conteudo, char *corb){
    TextoStruct *t = (TextoStruct*)malloc(sizeof(TextoStruct));
    if(t){
        t->id = id;
        t->x = x;
        t->y = y;
        if(corb) strcpy(t->corb, corb);
        if(conteudo) strcpy(t->conteudo, conteudo);
    }
    return (Texto)t;
}

double obter_x_txt(Texto t){
    TextoStruct *p = (TextoStruct*)t;
    return p->x;
}

double obter_y_txt(Texto t){
    TextoStruct *p = (TextoStruct*)t;
    return p->y;
}

char* obter_conteudo_txt(Texto t){
    TextoStruct *p = (TextoStruct*)t;
    return p->conteudo;
}

char* obter_cor_txt(Texto t){
    TextoStruct *p = (TextoStruct*)t;
    return p->corb;
}

void liberar_texto(Texto t){
    if(t) free(t);
}