#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "circulo.h"

typedef struct {
    int id;
    double x, y, r;
    char corb[24];
    char corp[24];
} CirculoStruct;

Circulo criarcirculo(int id, double x, double y, double r, char *corb, char *corp){
    CirculoStruct *c = (CirculoStruct*)malloc(sizeof(CirculoStruct));
    if(c){
        c->id = id;
        c->x = x;
        c->y = y;
        c->r = r;
        strcpy(c->corb, corb);
        strcpy(c->corp, corp);
    }
    return (Circulo)c;
}

int obteridcirculo(Circulo c){
    CirculoStruct *p = (CirculoStruct*)c;
    return p->id;
}

double obterxcirculo(Circulo c){
    CirculoStruct *p = (CirculoStruct*)c;
    return p->x;
}

double obterycirculo(Circulo c){
    CirculoStruct *p = (CirculoStruct*)c;
    return p->y;
}

double obterrcirculo(Circulo c){
    CirculoStruct *p = (CirculoStruct*)c;
    return p->r;
}

char* obtercorbcirculo(Circulo c){
    CirculoStruct *p = (CirculoStruct*)c;
    return p->corb;
}

char* obtercorpcirculo(Circulo c){
    CirculoStruct *p = (CirculoStruct*)c;
    return p->corp;
}

void set_cor_circulo(Circulo c, char *nova_cor){
    CirculoStruct *p = (CirculoStruct*)c;
    if(p) {
        strcpy(p->corb, nova_cor);
        strcpy(p->corp, nova_cor); 
    }
}

Circulo clonar_circulo(Circulo c){
    CirculoStruct *orig = (CirculoStruct*)c;
    if(!orig) return NULL;
    return criarcirculo(orig->id + 10000, orig->x + 10, orig->y + 10, orig->r, "black", "gray");
}

void liberar_circulo(Circulo c){
    if(c) free(c);
}