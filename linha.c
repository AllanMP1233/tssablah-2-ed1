#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "linha.h"

typedef struct {
    int id;
    double x1, y1, x2, y2;
    char cor[24];
} LinhaStruct;

Linha criarlinha(int id, double x1, double y1, double x2, double y2, char *cor){
    LinhaStruct *l = (LinhaStruct*)malloc(sizeof(LinhaStruct));
    if(l){
        l->id = id;
        l->x1 = x1;
        l->y1 = y1;
        l->x2 = x2;
        l->y2 = y2;
        if(cor) strcpy(l->cor, cor);
    }
    return (Linha)l;
}

int obteridlinha(Linha l){
    LinhaStruct *p = (LinhaStruct*)l;
    return p->id;
}

double obterx1linha(Linha l){
    LinhaStruct *p = (LinhaStruct*)l;
    return p->x1;
}

double obtery1linha(Linha l){
    LinhaStruct *p = (LinhaStruct*)l;
    return p->y1;
}

double obterx2linha(Linha l){
    LinhaStruct *p = (LinhaStruct*)l;
    return p->x2;
}

double obtery2linha(Linha l){
    LinhaStruct *p = (LinhaStruct*)l;
    return p->y2;
}

char* obtercorlinha(Linha l){
    LinhaStruct *p = (LinhaStruct*)l;
    return p->cor;
}

void liberar_linha(Linha l){
    if(l) free(l);
}