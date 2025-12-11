#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "arvore.h"

struct no {
    int dado;
    struct no *esquerda;
    struct no *direita;
};

Arvore* cria_arvore() {
    return NULL;
}

int arvore_vazia(Arvore *a) {
    return a == NULL;
}

Arvore* insere(Arvore *a, int valor) {
    if (a == NULL) {
        Arvore *novo = (Arvore*)malloc(sizeof(Arvore));
        novo->dado = valor;
        novo->esquerda = NULL;
        novo->direita = NULL;
        return novo;
    }
    if (valor < a->dado) {
        a->esquerda = insere(a->esquerda, valor);
    } else {
        a->direita = insere(a->direita, valor);
    }
    return a;
}

int busca(Arvore *a, int valor) {
    if (a == NULL) {
        return 0;
    }
    if (a->dado == valor) {
        return 1;
    }
    if (valor < a->dado) {
        return busca(a->esquerda, valor);
    } else {
        return busca(a->direita, valor);
    }
}

void libera_arvore(Arvore *a) {
    if (a != NULL) {
        libera_arvore(a->esquerda);
        libera_arvore(a->direita);
        free(a);
    }
}

void imprime_arvore(Arvore *a) {
    if (a != NULL) {
        imprime_arvore(a->esquerda);
        printf("%d ", a->dado);
        imprime_arvore(a->direita);
    }
}

int altura(Arvore *a) {
    if (a == NULL) {
        return -1;
    }
    int altura_esquerda = altura(a->esquerda);
    int altura_direita = altura(a->direita);
    return (altura_esquerda > altura_direita ? altura_esquerda : altura_direita) + 1;
}

int conta_nos(Arvore *a) {
    if (a == NULL) {
        return 0;
    }
    return 1 + conta_nos(a->esquerda) + conta_nos(a->direita);
}

int conta_folhas(Arvore *a) {
    if (a == NULL) {
        return 0;
    }
    if (a->esquerda == NULL && a->direita == NULL) {
        return 1;
    }
    return conta_folhas(a->esquerda) + conta_folhas(a->direita);
}

int soma_nos(Arvore *a) {
    if (a == NULL) {
        return 0;
    }
    return a->dado + soma_nos(a->esquerda) + soma_nos(a->direita);
}

int maior_valor(Arvore *a) {
    if (a == NULL) {
        fprintf(stderr, "A árvore está vazia.\n");
        exit(EXIT_FAILURE);
    }
    Arvore *atual = a;
    while (atual->direita != NULL) {
        atual = atual->direita;
    }
    return atual->dado;
}

int menor_valor(Arvore *a) {
    if (a == NULL) {
        fprintf(stderr, "A árvore está vazia.\n");
        exit(EXIT_FAILURE);
    }
    Arvore *atual = a;
    while (atual->esquerda != NULL) {
        atual = atual->esquerda;
    }
    return atual->dado;
}

int nivel_no(Arvore *a, int valor) {
    int nivel = 0;
    Arvore *atual = a;
    while (atual != NULL) {
        if (atual->dado == valor) {
            return nivel;
        }
        if (valor < atual->dado) {
            atual = atual->esquerda;
        } else {
            atual = atual->direita;
        }
        nivel++;
    }
    return -1;
}

int conta_nos_com_um_filho(Arvore *a) {
    if (a == NULL) {
        return 0;
    }
    int count = 0;
    if ((a->esquerda == NULL) != (a->direita == NULL)) {
        count = 1;
    }
    return count + conta_nos_com_um_filho(a->esquerda) + conta_nos_com_um_filho(a->direita);
}

int conta_nos_com_dois_filhos(Arvore *a) {
    if (a == NULL) {
        return 0;
    }
    int count = 0;
    if (a->esquerda != NULL && a->direita != NULL) {
        count = 1;
    }
    return count + conta_nos_com_dois_filhos(a->esquerda) + conta_nos_com_dois_filhos(a->direita);
}

int soma_nos_nivel(Arvore *a, int nivel) {
    if (a == NULL) {
        return 0;
    }
    if (nivel == 0) {
        return a->dado;
    }
    return soma_nos_nivel(a->esquerda, nivel - 1) + soma_nos_nivel(a->direita, nivel - 1);
}

int conta_nos_nivel(Arvore *a, int nivel) {
    if (a == NULL) {
        return 0;
    }
    if (nivel == 0) {
        return 1;
    }
    return conta_nos_nivel(a->esquerda, nivel - 1) + conta_nos_nivel(a->direita, nivel - 1);
}

int conta_nos_maiores_que(Arvore *a, int valor) {
    if (a == NULL) {
        return 0;
    }
    int count = 0;
    if (a->dado > valor) {
        count = 1;
    }
    return count + conta_nos_maiores_que(a->esquerda, valor) + conta_nos_maiores_que(a->direita, valor);
}

int conta_nos_menores_que(Arvore *a, int valor) {
    if (a == NULL) {
        return 0;
    }
    int count = 0;
    if (a->dado < valor) {
        count = 1;
    }
    return count + conta_nos_menores_que(a->esquerda, valor) + conta_nos_menores_que(a->direita, valor);
}

int conta_nos_entre(Arvore *a, int min, int max) {
    if (a == NULL) {
        return 0;
    }
    int count = 0;
    if (a->dado >= min && a->dado <= max) {
        count = 1;
    }
    return count + conta_nos_entre(a->esquerda, min, max) + conta_nos_entre(a->direita, min, max);
}

int soma_nos_entre(Arvore *a, int min, int max) {
    if (a == NULL) {
        return 0;
    }
    int sum = 0;
    if (a->dado >= min && a->dado <= max) {
        sum = a->dado;
    }
    return sum + soma_nos_entre(a->esquerda, min, max) + soma_nos_entre(a->direita, min, max);
}

int conta_nos_folhas_maiores_que(Arvore *a, int valor) {
    if (a == NULL) {
        return 0;
    }
    if (a->esquerda == NULL && a->direita == NULL) {
        return a->dado > valor ? 1 : 0;
    }
    return conta_nos_folhas_maiores_que(a->esquerda, valor) + conta_nos_folhas_maiores_que(a->direita, valor);
}

int conta_nos_folhas_menores_que(Arvore *a, int valor) {
    if (a == NULL) {
        return 0;
    }
    if (a->esquerda == NULL && a->direita == NULL) {
        return a->dado < valor ? 1 : 0;
    }
    return conta_nos_folhas_menores_que(a->esquerda, valor) + conta_nos_folhas_menores_que(a->direita, valor);
}

int conta_nos_folhas_entre(Arvore *a, int min, int max) {
    if (a == NULL) {
        return 0;
    }
    if (a->esquerda == NULL && a->direita == NULL) {
        return (a->dado >= min && a->dado <= max) ? 1 : 0;
    }
    return conta_nos_folhas_entre(a->esquerda, min, max) + conta_nos_folhas_entre(a->direita, min, max);
}

int soma_nos_folhas_entre(Arvore *a, int min, int max) {
    if (a == NULL) {
        return 0;
    }
    if (a->esquerda == NULL && a->direita == NULL) {
        return (a->dado >= min && a->dado <= max) ? a->dado : 0;
    }
    return soma_nos_folhas_entre(a->esquerda, min, max) + soma_nos_folhas_entre(a->direita, min, max);
}

int conta_nos_impares(Arvore *a) {
    if (a == NULL) {
        return 0;
    }
    int count = (a->dado % 2 != 0) ? 1 : 0;
    return count + conta_nos_impares(a->esquerda) + conta_nos_impares(a->direita);
}

int conta_nos_pares(Arvore *a) {
    if (a == NULL) {
        return 0;
    }
    int count = (a->dado % 2 == 0) ? 1 : 0;
    return count + conta_nos_pares(a->esquerda) + conta_nos_pares(a->direita);
}

int soma_nos_impares(Arvore *a) {
    if (a == NULL) {
        return 0;
    }
    int sum = (a->dado % 2 != 0) ? a->dado : 0;
    return sum + soma_nos_impares(a->esquerda) + soma_nos_impares(a->direita);
}

int soma_nos_pares(Arvore *a) {
    if (a == NULL) {
        return 0;
    }
    int sum = (a->dado % 2 == 0) ? a->dado : 0;
    return sum + soma_nos_pares(a->esquerda) + soma_nos_pares(a->direita);
}

int conta_nos_maiores_que_media(Arvore *a) {
    if (a == NULL) {
        return 0;
    }
    int total_nos = conta_nos(a);
    int soma_total = soma_nos(a);
    if (total_nos == 0) {
        return 0;
    }
    double media = (double)soma_total / total_nos;
    return conta_nos_maiores_que(a, (int)media);
}

int conta_nos_menores_que_media(Arvore *a) {
    if (a == NULL) {
        return 0;
    }
    int total_nos = conta_nos(a);
    int soma_total = soma_nos(a);
    if (total_nos == 0) {
        return 0;
    }
    double media = (double)soma_total / total_nos;
    return conta_nos_menores_que(a, (int)media);
}

int soma_nos_maiores_que_media(Arvore *a) {
    if (a == NULL) {
        return 0;
    }
    int total_nos = conta_nos(a);
    int soma_total = soma_nos(a);
    if (total_nos == 0) {
        return 0;
    }
    double media = (double)soma_total / total_nos;
    return soma_nos_maiores_que(a, (int)media);
}

int soma_nos_menores_que_media(Arvore *a) {
    if (a == NULL) {
        return 0;
    }
    int total_nos = conta_nos(a);
    int soma_total = soma_nos(a);
    if (total_nos == 0) {
        return 0;
    }
    double media = (double)soma_total / total_nos;
    return soma_nos_menores_que(a, (int)media);
}

int soma_nos_maiores_que(Arvore *a, int valor) {
    if (a == NULL) {
        return 0;
    }
    int sum = 0;
    if (a->dado > valor) {
        sum = a->dado;
    }
    return sum + soma_nos_maiores_que(a->esquerda, valor) + soma_nos_maiores_que(a->direita, valor);
}

int soma_nos_menores_que(Arvore *a, int valor) {
    if (a == NULL) {
        return 0;
    }
    int sum = 0;
    if (a->dado < valor) {
        sum = a->dado;
    }
    return sum + soma_nos_menores_que(a->esquerda, valor) + soma_nos_menores_que(a->direita, valor);
}

int soma_nos_nivel_especifico(Arvore *a, int nivel) {
    if (a == NULL) {
        return 0;
    }
    if (nivel == 0) {
        return a->dado;
    }
    return soma_nos_nivel_especifico(a->esquerda, nivel - 1) + soma_nos_nivel_especifico(a->direita, nivel - 1);
}

int conta_nos_nivel_especifico(Arvore *a, int nivel) {
    if (a == NULL) {
        return 0;
    }
    if (nivel == 0) {
        return 1;
    }
    return conta_nos_nivel_especifico(a->esquerda, nivel - 1) + conta_nos_nivel_especifico(a->direita, nivel - 1);
}

int soma_nos_folhas_maiores_que_valor(Arvore *a, int valor) {
    if (a == NULL) {
        return 0;
    }
    if (a->esquerda == NULL && a->direita == NULL) {
        return (a->dado > valor) ? a->dado : 0;
    }
    return soma_nos_folhas_maiores_que_valor(a->esquerda, valor) + soma_nos_folhas_maiores_que_valor(a->direita, valor);
}

int soma_nos_folhas_menores_que_valor(Arvore *a, int valor) {
    if (a == NULL) {
        return 0;
    }
    if (a->esquerda == NULL && a->direita == NULL) {
        return (a->dado < valor) ? a->dado : 0;
    }
    return soma_nos_folhas_menores_que_valor(a->esquerda, valor) + soma_nos_folhas_menores_que_valor(a->direita, valor);
}

int soma_nos_folhas_entre_valores(Arvore *a, int min, int max) {
    if (a == NULL) {
        return 0;
    }
    if (a->esquerda == NULL && a->direita == NULL) {
        return (a->dado >= min && a->dado <= max) ? a->dado : 0;
    }
    return soma_nos_folhas_entre_valores(a->esquerda, min, max) + soma_nos_folhas_entre_valores(a->direita, min, max);
}

int soma_nos_maiores_que(Arvore *a, int valor) {
    if (a == NULL) {
        return 0;
    }
    int sum = 0;
    if (a->dado > valor) {
        sum = a->dado;
    }
    return sum + soma_nos_maiores_que(a->esquerda, valor) + soma_nos_maiores_que(a->direita, valor);
}

int soma_nos_menores_que(Arvore *a, int valor) {
    if (a == NULL) {
        return 0;
    }
    int sum = 0;
    if (a->dado < valor) {
        sum = a->dado;
    }
    return sum + soma_nos_menores_que(a->esquerda, valor) + soma_nos_menores_que(a->direita, valor);
}

int soma_nos_nivel(Arvore *a, int nivel) {
    if (a == NULL) {
        return 0;
    }
    if (nivel == 0) {
        return a->dado;
    }
    return soma_nos_nivel(a->esquerda, nivel - 1) + soma_nos_nivel(a->direita, nivel - 1);
}

int conta_nos_nivel(Arvore *a, int nivel) {
    if (a == NULL) {
        return 0;
    }
    if (nivel == 0) {
        return 1;
    }
    return conta_nos_nivel(a->esquerda, nivel - 1) + conta_nos_nivel(a->direita, nivel - 1);
}

int soma_nos_folhas_maiores_que(Arvore *a, int valor) {
    if (a == NULL) {
        return 0;
    }
    if (a->esquerda == NULL && a->direita == NULL) {
        return (a->dado > valor) ? a->dado : 0;
    }
    return soma_nos_folhas_maiores_que(a->esquerda, valor) + soma_nos_folhas_maiores_que(a->direita, valor);
}

int soma_nos_folhas_menores_que(Arvore *a, int valor) {
    if (a == NULL) {
        return 0;
    }
    if (a->esquerda == NULL && a->direita == NULL) {
        return (a->dado < valor) ? a->dado : 0;
    }
    return soma_nos_folhas_menores_que(a->esquerda, valor) + soma_nos_folhas_menores_que(a->direita, valor);
}

int soma_nos_folhas_entre(Arvore *a, int min, int max) {
    if (a == NULL) {
        return 0;
    }
    if (a->esquerda == NULL && a->direita == NULL) {
        return (a->dado >= min && a->dado <= max) ? a->dado : 0;
    }
    return soma_nos_folhas_entre(a->esquerda, min, max) + soma_nos_folhas_entre(a->direita, min, max);
}

