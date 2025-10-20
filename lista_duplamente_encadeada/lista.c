#include "lista.h"


Lista* criar_lista(){
    Lista *li = (Lista*) malloc(sizeof(Lista));
    if(li == NULL){
    return;
    }else if(li != NULL){
        *li = NULL;
        return li;
    }
}

int inserir_elemento_inicio(Lista *li, Cliente cliente,int *num_elementos){
    if(li == NULL)
    return 0;
    Elemento *no_novo = (Elemento*) malloc(sizeof(Elemento));
    if(no_novo == NULL)
    return 0;

    if(*li != NULL){
        Elemento *aux = *li;
        aux = aux->prox;
        aux->ante = no_novo;
    }

    no_novo->cliente = cliente;
    no_novo->prox = *li;
    no_novo->ante = NULL;
    no_novo->num_insersao = *num_elementos + 1;
    *num_elementos++;

    *li = no_novo;

    return 1;
}


int inserir_elemento_final(Lista* li, Cliente cliente, int *num_elementos){
    if(li == NULL)
    return 0;

    Elemento *no_novo = (Elemento*) malloc(sizeof(Elemento));
    if(no_novo == NULL)
    return 0;

    no_novo->cliente = cliente;
    no_novo->prox = NULL;
    no_novo->num_insersao = *num_elementos + 1;
    *num_elementos++;

    if(*li == NULL){
        *li = no_novo;
        return 1;
    }

    Elemento *aux = *li;

    while(aux->prox != NULL){
        aux = aux->prox;
    }

    aux->prox = no_novo;
    no_novo->ante = aux;

    return 1;

}

int reorganizar_num_insersao(Lista *li, int num_insersao_deletado){
    Elemento *aux = *li;
    
    while(aux->prox != NULL){
        if(aux->num_insersao > num_insersao_deletado)
        aux->num_insersao--;

        aux = aux->prox;
    }

    return 1;
}

int remover_elemento_inicio(Lista *li, int *num_elementos){
    if(li == NULL)
    return 0;

    if(*li == NULL)
    return 1;

    Elemento *no_delete = *li;

    *li = no_delete->prox; //ou *li = (*li)->prox;
    (*li)->ante = NULL;

    int num_insersao_deletado = no_delete->num_insersao;
    
    free(no_delete);
    *num_elementos--;
    reorganizar_num_insersao(li, num_insersao_deletado);
}

int remover_elemento_final(Lista *li, int *num_elementos){
    if(li == NULL)
    return 0;

    if(*li == NULL)
    return 1;

    Elemento *no_delete = *li;
    Elemento *aux = NULL;

    while(no_delete->prox != NULL){
    aux = no_delete;  
    no_delete = no_delete->prox;
    }

    if(aux == NULL){
        *li = NULL;
    }else{
        aux->prox = NULL;
    }

    int num_insersao_deletado = no_delete->num_insersao;
    
    free(no_delete);
    *num_elementos--;
    reorganizar_num_insersao(li, num_insersao_deletado);

}

void imprimir_lista(Lista *li){
    if(li == NULL)
    return 0;
    if(*li == NULL)
    return 1;

    Elemento *aux = *li;

    printf("---------------LISTA--------------");

    while(aux->prox != NULL){
        printf("nome: %s\n",aux->cliente.nome);
        printf("valor: %d\n",aux->cliente.valor);
        printf("----------------------------");

        aux = aux->prox;
    }


}

void imprimir_por_ordem_de_insersao(Lista* li, int *num_elementos){
    if(li == NULL)
    return 0;
    if(*li == NULL)
    return 1;

    Elemento *aux = *li;

    printf("---------------LISTA--------------");

    for(int i = 0; i < *num_elementos; i++){
        if(i % 2 == 0){

            while(aux->prox != NULL){

                if(i+1 == aux->num_insersao){
                printf("nome: %s\n",aux->cliente.nome);
                printf("valor: %d\n",aux->cliente.valor);
                printf("----------------------------");
                }

                aux = aux->prox;
            }
        }

        if(i % 2 != 0){
            while(aux->ante != NULL){

                if(i+1 == aux->num_insersao){
                printf("nome: %s\n",aux->cliente.nome);
                printf("valor: %d\n",aux->cliente.valor);
                printf("----------------------------");
                }

                aux = aux->ante;
            }
        }
    }
}