#include <stdlib.h>
#include <stdio.h>
#include <string.h>

#ifdef _WIN32
    #define LIMPAR_TELA "cls"
#else
    #define LIMPAR_TELA "clear"
#endif



typedef struct {
    int id_cliente;
    char nome[100];
    float valor;
} Cliente;

typedef struct Elemento{
    Cliente coisa;
    struct Elemento *prox;
} Elemento;

typedef Elemento* Lista;

void limpar_buffer();

Lista* criar_lista();

int inserir_elemento_inicio(Lista *li, Cliente cliente);
int inserir_elemento_final(Lista* li, Cliente cliente);

int remover_elemento_inicio(Lista *li);
int remover_elemento_final(Lista *li);


void imprimir_lista(Lista *li);