#ifndef LINHA_H
#define LINHA_H

#include <stdio.h>
#include <stdlib.h>

/*
    TAD: Linha
    Segmento de reta definido por dois pontos P1(x1,y1) e P2(x2,y2).
    Possui atributo de cor.
*/

typedef void* Linha;

Linha criarlinha(int id, double x1, double y1, double x2, double y2, char *cor);
/*
    @brief Cria uma linha.
    @param id Identificador.
    @param x1 X do ponto 1.
    @param y1 Y do ponto 1.
    @param x2 X do ponto 2.
    @param y2 Y do ponto 2.
    @param cor Cor da linha.
    @return Ponteiro opaco para a linha.
*/

int obteridlinha(Linha l);
/* @brief Retorna o ID da linha. */

double obterx1linha(Linha l);
/* @brief Retorna X1. */

double obtery1linha(Linha l);
/* @brief Retorna Y1. */

double obterx2linha(Linha l);
/* @brief Retorna X2. */

double obtery2linha(Linha l);
/* @brief Retorna Y2. */

char* obtercorlinha(Linha l);
/* @brief Retorna a cor da linha. */

void liberar_linha(Linha l);
/* @brief Libera a memória da linha. */

#endif