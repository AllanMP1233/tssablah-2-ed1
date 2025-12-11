#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "retangulo.h"

typedef struct {
    int id;
    double x, y, w, h;
    char corb[24];
    char corp[24];
} RectStruct;

Rectan criarRetangulo(int id, double x, double y, double w, double h, char *corb, char *corp){
    RectStruct *r = (RectStruct*)malloc(sizeof(RectStruct));
    if(r){
        r->id = id;
        r->x = x;
        r->y = y;
        r->w = w;
        r->h = h;
        strcpy(r->corb, corb);
        strcpy(r->corp, corp);
    }
    return (Rectan)r;
}

int obter_id_ret(Rectan r){
    RectStruct *p = (RectStruct*)r;
    return p->id;
}

double obter_x_ret(Rectan r){
    RectStruct *p = (RectStruct*)r;
    return p->x;
}

double obter_y_ret(Rectan r){
    RectStruct *p = (RectStruct*)r;
    return p->y;
}

double obter_w_ret(Rectan r){
    RectStruct *p = (RectStruct*)r;
    return p->w;
}

double obter_h_ret(Rectan r){
    RectStruct *p = (RectStruct*)r;
    return p->h;
}

char* obter_corb_ret(Rectan r){
    RectStruct *p = (RectStruct*)r;
    return p->corb;
}

char* obter_corp_ret(Rectan r){
    RectStruct *p = (RectStruct*)r;
    return p->corp;
}

void set_cor_retangulo(Rectan r, char *nova_cor){
    RectStruct *p = (RectStruct*)r;
    if(p) {
        strcpy(p->corb, nova_cor);
        strcpy(p->corp, nova_cor);
    }
}

Rectan clonar_retangulo(Rectan r){
    RectStruct *orig = (RectStruct*)r;
    if(!orig) return NULL;
    return criarRetangulo(orig->id + 10000, orig->x + 10, orig->y + 10, orig->w, orig->h, "black", "gray");
}

void liberar_retangulo(Rectan r){
    if(r) free(r);
}