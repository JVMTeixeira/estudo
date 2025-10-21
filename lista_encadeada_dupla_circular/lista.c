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

    no_novo->cliente = cliente;
    no_novo->prox = *li;
    no_novo->num_insersao = *num_elementos + 1;
    *num_elementos++;
    no_novo->ante = NULL;

    if(*li != NULL){
        Elemento *aux = *li;
        aux = aux->ante;
        aux->prox = no_novo;
        no_novo->ante = aux;

        aux = *li;
        aux->ante = no_novo;
        
    }

    *li = no_novo;

    return 1;
}


int inserir_elemento_final(Lista* li, Cliente cliente, int *num_elementos){
    if(li == NULL)
    return 0;

    Elemento *no_novo = (Elemento*) malloc(sizeof(Elemento));
    if(no_novo == NULL)
    return 0;

    if(*li == NULL){

    no_novo->cliente = cliente;
    no_novo->prox = *li;
    no_novo->num_insersao = *num_elementos + 1;
    *num_elementos++;
    no_novo->ante = NULL;
    *li = no_novo;

    }else if(*li != NULL){

        no_novo->cliente = cliente;
        no_novo->prox = *li;
        no_novo->num_insersao = *num_elementos + 1;
        *num_elementos++;

        Elemento *aux = *li;
        aux = aux->ante;
        aux->prox = no_novo;
        no_novo->ante = aux;

        aux = *li;
        aux->ante = no_novo;
        
    }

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

    Elemento *aux = *li;
    aux = aux->ante;

    *li = no_delete->prox; //ou *li = (*li)->prox;

    (*li)->ante = aux;
    aux->prox = *li;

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

    no_delete = no_delete->ante;

    if(no_delete == NULL){
        *li = NULL;
    }else{

    Elemento *aux = no_delete;

    aux = aux->ante;
    
    aux->prox = *li;
    (*li)->ante = aux;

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