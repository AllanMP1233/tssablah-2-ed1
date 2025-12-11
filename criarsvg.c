#include <stdio.h>
#include "criarsvg.h"

void iniciasvg(char *nomearq, double w, double h){
    FILE *f = fopen(nomearq, "w");
    if(f){
        fprintf(f, "<svg xmlns=\"http://www.w3.org/2000/svg\" width=\"%.2f\" height=\"%.2f\">\n", w, h);
        fclose(f);
    }
}

void finalizarsvg(char *nomearq){
    FILE *f = fopen(nomearq, "a");
    if(f){
        fprintf(f, "</svg>\n");
        fclose(f);
    }
}