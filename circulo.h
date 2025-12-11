#ifndef CIRCULO_H
#define CIRCULO_H

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

/*
    TAD: Círculo
    O Círculo é uma forma geométrica definida por uma coordenada central (x, y)
    e um raio (r).
    Atributos visuais:
    - corb: cor da borda (stroke).
    - corp: cor do preenchimento (fill).
    O módulo garante o encapsulamento dos dados.
*/

typedef void* Circulo;

Circulo criarcirculo(int id, double x, double y, double r, char *corb, char *corp);
/*
    @brief Aloca e inicializa a estrutura de um círculo.
    @param id Identificador único numérico.
    @param x Coordenada X do centro.
    @param y Coordenada Y do centro.
    @param r Raio do círculo.
    @param corb Cor da borda.
    @param corp Cor do preenchimento.
    @return Ponteiro opaco (void*) para a estrutura criada.
*/

int obteridcirculo(Circulo c);
/*
    @brief Retorna o identificador do círculo.
    @param c Ponteiro para o círculo.
    @return O ID inteiro.
*/

double obterxcirculo(Circulo c);
/*
    @brief Retorna a coordenada X do centro.
    @param c Ponteiro para o círculo.
    @return Valor double de X.
*/

double obterycirculo(Circulo c);
/*
    @brief Retorna a coordenada Y do centro.
    @param c Ponteiro para o círculo.
    @return Valor double de Y.
*/

double obterrcirculo(Circulo c);
/*
    @brief Retorna o raio do círculo.
    @param c Ponteiro para o círculo.
    @return Valor double do raio.
*/

char* obtercorbcirculo(Circulo c);
/*
    @brief Retorna a string da cor da borda.
    @param c Ponteiro para o círculo.
    @return String com o nome/hex da cor.
*/

char* obtercorpcirculo(Circulo c);
/*
    @brief Retorna a string da cor do preenchimento.
    @param c Ponteiro para o círculo.
    @return String com o nome/hex da cor.
*/

void set_cor_circulo(Circulo c, char *nova_cor);
/*
    @brief Altera as cores do círculo (usado pela Bomba de Pintura).
    @param c Ponteiro para o círculo.
    @param nova_cor A nova cor a ser aplicada na borda e preenchimento.
*/

Circulo clonar_circulo(Circulo c);
/*
    @brief Cria uma cópia exata do círculo (usado pela Bomba de Clonagem).
    @param c Ponteiro para o círculo original.
    @return Um novo ponteiro Circulo com os mesmos dados (exceto endereço de memória).
*/

void liberar_circulo(Circulo c);
/*
    @brief Libera a memória alocada para o círculo.
    @param c Ponteiro para o círculo a ser destruído.
*/

#endif