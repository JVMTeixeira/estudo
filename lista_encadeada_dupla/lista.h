#include <stdio.h>
#include <stdlib.h>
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
    Cliente cliente;
    struct Elemento *prox;
    struct Elemento *ante;
    int num_insersao;
} Elemento;

typedef Elemento* Lista;

void limpar_buffer();

Lista* criar_lista();

int inserir_elemento_inicio(Lista *li, Cliente cliente, int *num_elementos);

int inserir_elemento_final(Lista* li, Cliente cliente, int *num_elementos);

int reorganizar_num_insersao(Lista *li, int num_elemento_deletado);

int remover_elemento_inicio(Lista *li, int *num_elementos);

int remover_elemento_final(Lista *li, int *num_elementos);


void imprimir_lista(Lista *li);