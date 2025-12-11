#ifndef COLISAO_H
#define COLISAO_H

#include <stdbool.h>

/*
    Módulo: Colisão
    Fornece funções matemáticas para verificar a intersecção entre formas geométricas.
    Essencial para verificar se bombas atingiram alvos.
*/

bool verificar_colisao_circulos(double x1, double y1, double r1, double x2, double y2, double r2);
/*
    @brief Verifica se dois círculos se interceptam.
    @param x1, y1, r1 Dados do primeiro círculo (centro e raio).
    @param x2, y2, r2 Dados do segundo círculo.
    @return true se houver colisão, false caso contrário.
*/

bool verificar_colisao_retangulos(double x1, double y1, double w1, double h1, double x2, double y2, double w2, double h2);
/*
    @brief Verifica intersecção entre dois retângulos.
    @param x1, y1, w1, h1 Dados do primeiro retângulo.
    @param x2, y2, w2, h2 Dados do segundo retângulo.
    @return true se colidirem.
*/

bool verificar_colisao_circulo_retangulo(double cx, double cy, double cr, double rx, double ry, double rw, double rh);
/*
    @brief Verifica intersecção entre um círculo e um retângulo.
    @param cx, cy, cr Centro e raio do círculo.
    @param rx, ry, rw, rh Origem e dimensões do retângulo.
    @return true se colidirem.
*/

#endif