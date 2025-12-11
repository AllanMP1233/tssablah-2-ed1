#ifndef PILHA_H
#define PILHA_H

#include <stdbool.h>

/*
    TAD: Pilha
    Estrutura de dados linear que segue o princípio LIFO (Last In, First Out).
*/

typedef void* Pilha;

Pilha criar_pilha();
/*
    @brief Cria uma pilha vazia.
    @return Ponteiro opaco para a pilha.
*/

bool pilha_vazia(Pilha p);
/*
    @brief Verifica se a pilha está vazia.
*/

void empilhar(Pilha p, void *elemento);
/*
    @brief Adiciona um elemento no topo.
*/

void* desempilhar(Pilha p);
/*
    @brief Remove e retorna o elemento do topo.
*/

void liberar_pilha(Pilha p);
/*
    @brief Libera a memória da pilha.
*/

#endif