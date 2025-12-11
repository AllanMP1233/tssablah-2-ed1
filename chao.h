#ifndef CHAO_H
#define CHAO_H

/*
    TAD: Solo
    Representa a matriz ou área onde o jogo ocorre.
*/

typedef void* Solo;

Solo criar_solo(int largura, int comprimento);
/*
    @brief Aloca e inicializa o solo.
    @param largura Dimensão X.
    @param comprimento Dimensão Y.
    @return Ponteiro opaco.
*/

void liberar_solo(Solo s);
/*
    @brief Libera a memória do solo.
*/

#endif