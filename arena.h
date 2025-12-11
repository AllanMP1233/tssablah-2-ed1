#ifndef ARENA_H
#define ARENA_H

#include <stdbool.h>

/*
    TAD: Arena
    Estrutura container que gerencia o conjunto de formas geométricas ativas no jogo.
    Define os limites espaciais (largura e altura) e armazena referências para as formas.
*/

typedef void* ARENA;

ARENA criar_arena(int largura, int altura);
/*
    @brief Inicializa a arena.
    @param largura Largura do espaço.
    @param altura Altura do espaço.
    @return Ponteiro para a arena.
*/

void adicionar_forma_arena(ARENA arena, int id, void *forma, char tipo);
/*
    @brief Adiciona uma forma genérica à arena.
    @param arena Ponteiro para a arena.
    @param id ID da forma.
    @param forma Ponteiro (void*) para a forma (círculo, retângulo, etc).
    @param tipo Caractere indicando o tipo ('c', 'r', 't', 'l').
*/

void remover_forma_arena(ARENA arena, int id);
/*
    @brief Remove logicamente uma forma da arena (usado na Bomba de Destruição).
    @param arena Ponteiro para a arena.
    @param id ID da forma a ser removida.
*/

void liberar_arena(ARENA arena);
/*
    @brief Libera toda a memória da arena.
    @param arena Ponteiro para a arena.
*/

#endif