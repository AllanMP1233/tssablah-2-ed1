#ifndef FILA_H
#define FILA_H

#include <stdbool.h>

/*
    TAD: Fila
    Estrutura de dados linear que segue o princípio FIFO (First In, First Out).
    Implementada de forma opaca.
*/

typedef void* Fila;

Fila criar_fila(int capacidade);
/*
    @brief Cria uma fila com capacidade definida.
    @param capacidade Número máximo de elementos.
    @return Ponteiro opaco para a fila.
*/

bool fila_vazia(Fila f);
/*
    @brief Verifica se a fila está vazia.
    @param f Ponteiro para a fila.
    @return true se vazia, false caso contrário.
*/

bool fila_cheia(Fila f);
/*
    @brief Verifica se a fila está cheia.
    @param f Ponteiro para a fila.
    @return true se cheia, false caso contrário.
*/

void enfileirar(Fila f, void *elemento);
/*
    @brief Insere um elemento no final da fila.
    @param f Ponteiro para a fila.
    @param elemento Ponteiro genérico para o dado.
*/

void* desenfileirar(Fila f);
/*
    @brief Remove e retorna o elemento do início da fila.
    @param f Ponteiro para a fila.
    @return Ponteiro para o dado removido ou NULL se vazia.
*/

void liberar_fila(Fila f);
/*
    @brief Libera a memória da fila.
    @param f Ponteiro para a fila.
*/

#endif