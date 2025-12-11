#ifndef TEXTO_H
#define TEXTO_H

#include <stdio.h>
#include <stdlib.h>

/*
    TAD: Texto
    Representa uma string desenhável no plano SVG.
    Possui âncora (x, y), conteúdo de texto e cor.
*/

typedef void* Texto;

Texto criartxt(int id, double x, double y, char *conteudo, char *corb);
/*
    @brief Cria um objeto de texto.
    @param id Identificador.
    @param x Posição X.
    @param y Posição Y.
    @param conteudo O texto a ser exibido.
    @param corb A cor do texto.
    @return Ponteiro opaco para a estrutura.
*/

double obter_x_txt(Texto t);
/*
    @brief Retorna a coordenada X.
    @param t Ponteiro para o texto.
*/

double obter_y_txt(Texto t);
/*
    @brief Retorna a coordenada Y.
    @param t Ponteiro para o texto.
*/

char* obter_conteudo_txt(Texto t);
/*
    @brief Retorna o conteúdo (string) do texto.
    @param t Ponteiro para o texto.
*/

char* obter_cor_txt(Texto t);
/*
    @brief Retorna a cor do texto.
    @param t Ponteiro para o texto.
*/

void liberar_texto(Texto t);
/*
    @brief Libera a memória alocada.
    @param t Ponteiro para o texto.
*/

#endif