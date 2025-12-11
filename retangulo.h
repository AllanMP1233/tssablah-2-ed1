#ifndef RETANGULO_H
#define RETANGULO_H

#include <stdio.h>
#include <stdlib.h>

/*
    TAD: Retângulo
    O Retângulo é definido por uma âncora (x, y) no canto inferior esquerdo,
    largura (w) e altura (h).
    Possui atributos de cor de borda e preenchimento.
*/

typedef void* Rectan;

Rectan criarRetangulo(int id, double x, double y, double w, double h, char *corb, char *corp);
/*
    @brief Cria uma estrutura de retângulo.
    @param id Identificador único.
    @param x Coordenada X (canto inferior esquerdo).
    @param y Coordenada Y (canto inferior esquerdo).
    @param w Largura.
    @param h Altura.
    @param corb Cor da borda.
    @param corp Cor do preenchimento.
    @return Ponteiro opaco para o retângulo.
*/

int obter_id_ret(Rectan r);
/*
    @brief Obtém o ID do retângulo.
    @param r Ponteiro para o retângulo.
    @return O identificador inteiro.
*/

double obter_x_ret(Rectan r);
/*
    @brief Obtém a coordenada X.
    @param r Ponteiro para o retângulo.
*/

double obter_y_ret(Rectan r);
/*
    @brief Obtém a coordenada Y.
    @param r Ponteiro para o retângulo.
*/

double obter_w_ret(Rectan r);
/*
    @brief Obtém a largura.
    @param r Ponteiro para o retângulo.
*/

double obter_h_ret(Rectan r);
/*
    @brief Obtém a altura.
    @param r Ponteiro para o retângulo.
*/

char* obter_corb_ret(Rectan r);
/*
    @brief Obtém a cor da borda.
    @param r Ponteiro para o retângulo.
*/

char* obter_corp_ret(Rectan r);
/*
    @brief Obtém a cor de preenchimento.
    @param r Ponteiro para o retângulo.
*/

void set_cor_retangulo(Rectan r, char *nova_cor);
/*
    @brief Altera a cor do retângulo (Bomba de Pintura).
    @param r Ponteiro para o retângulo.
    @param nova_cor Nova cor a ser aplicada.
*/

Rectan clonar_retangulo(Rectan r);
/*
    @brief Cria uma cópia do retângulo (Bomba de Clonagem).
    @param r Ponteiro para o retângulo original.
    @return Novo ponteiro com os dados copiados.
*/

void liberar_retangulo(Rectan r);
/*
    @brief Libera a memória do retângulo.
    @param r Ponteiro para o retângulo.
*/

#endif