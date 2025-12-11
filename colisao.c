#include <math.h>
#include <stdbool.h>
#include "colisao.h"

bool verificar_colisao_circulos(double x1, double y1, double r1, double x2, double y2, double r2){
    double dx = x1 - x2;
    double dy = y1 - y2;
    double dist = sqrt(dx*dx + dy*dy);
    return dist <= (r1 + r2);
}

bool verificar_colisao_retangulos(double x1, double y1, double w1, double h1, double x2, double y2, double w2, double h2){
    return (x1 < x2 + w2 && x1 + w1 > x2 && y1 < y2 + h2 && y1 + h1 > y2);
}

bool verificar_colisao_circulo_retangulo(double cx, double cy, double cr, double rx, double ry, double rw, double rh){
    double testX = cx;
    double testY = cy;

    if (cx < rx) testX = rx;
    else if (cx > rx+rw) testX = rx+rw;
    
    if (cy < ry) testY = ry;
    else if (cy > ry+rh) testY = ry+rh;

    double distX = cx - testX;
    double distY = cy - testY;
    double distance = sqrt((distX*distX) + (distY*distY));

    return distance <= cr;
}

void cirarcolisao(char *nomearqsvg, char *nomearqcolisao){
    (void)nomearqsvg;
    (void)nomearqcolisao;
}

double calcular_area_intersecao_circulos(double x1, double y1, double r1, double x2, double y2, double r2){
    (void)x1; (void)y1; (void)r1; (void)x2; (void)y2; (void)r2;
    return 0.0;
}

double calcular_area_intersecao_retangulos(double x1, double y1, double w1, double h1, double x2, double y2, double w2, double h2){
    (void)x1; (void)y1; (void)w1; (void)h1; (void)x2; (void)y2; (void)w2; (void)h2;
    return 0.0;
}