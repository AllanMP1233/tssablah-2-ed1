#include <stdio.h>
#include "qry.h"

void criararquivoqry(char *svg, char *qry){
    FILE *f = fopen(svg, "a");
    if(f){
        fprintf(f, "\n", qry);
        fclose(f);
    }
}