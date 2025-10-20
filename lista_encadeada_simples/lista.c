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

int inserir_elemento_inicio(Lista *li, Cliente cliente){
    if(li == NULL)
    return 0;
    Elemento *no_novo = (Elemento*) malloc(sizeof(Elemento));
    if(no_novo == NULL)
    return 0;
    no_novo->coisa = cliente;
    no_novo->prox = *li;
    *li = no_novo;
    return 1;
}


int inserir_elemento_final(Lista* li, Cliente cliente){
    if(li == NULL)
    return 0;

    Elemento *no_novo = (Elemento*) malloc(sizeof(Elemento));
    if(no_novo == NULL)
    return 0;

    no_novo->coisa = cliente;
    no_novo->prox = NULL;

    if(*li == NULL){
        *li = no_novo;
        return 1;
    }

    Elemento *aux = *li;

    while(aux->prox != NULL){
        aux = aux->prox;
    }

    aux->prox = no_novo;

    return 1;

}

int remover_elemento_inicio(Lista *li){
    if(li == NULL)
    return 0;

    if(*li == NULL)
    return 1;

    Elemento *no_delete = *li;

    *li = no_delete->prox; //ou *li = (*li)->prox;
    
    free(no_delete);
}
int remover_elemento_final(Lista *li){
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
    
    free(no_delete);

}

void imprimir_lista(Lista *li);