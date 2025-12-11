#include <stdio.h>
#include "geo.h"

void cirargeo(char *svg, char *geo){
    FILE *f = fopen(svg, "a");
    if(f){
        fprintf(f, "\n", geo);
        fclose(f);
    }
}