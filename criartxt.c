#include <stdio.h>
#include "criartxt.h"

void gerartxt(char *nomearq, int id, double x, double y, char *txt, char *cor){
    FILE *f = fopen(nomearq, "a");
    if(f){
        fprintf(f, "ID:%d (%.2f,%.2f) %s [%s]\n", id, x, y, txt, cor);
        fclose(f);
    }
}