#include <stdio.h>
#include <stdlib.h>

// Definição de um nó da lista
typedef struct Node{
    int valor;
    struct Node* prox;
} Node;

// Função para criar um novo nó
Node* criarNo(int valor){
    Node* novo = (Node*) malloc(sizeof(Node));
    novo->valor = valor;
    return novo;
}

// Inserir no início da lista
void inserirInicio(Node** cabeca, int valor){
    Node* novo = criarNo(valor);
    novo->prox = *cabeca;
    *cabeca = novo;
}

// Imprimir a lista
void imprimirLista(Node* cabeca){
    Node* atual = cabeca;
    while(atual != NULL){
        printf("%d -> ", atual->valor);
        atual = atual->prox;
    }
    printf("NULL\n");
}

// Remover do início
void removerInicio(Node** cabeca){
    if(*cabeca == NULL) return;
    Node* temp = *cabeca;
    *cabeca = (*cabeca)->prox;
    free(temp);
}

// Exemplo de uso
int main(){
    Node* lista = NULL;

    inserirInicio(&lista, 10);
    inserirInicio(&lista, 20);
    inserirInicio(&lista, 30);

    imprimirLista(lista); // Saída: 30 -> 20 -> 10 -> NULL

    removerInicio(&lista);
    imprimirLista(lista); // Saída: 20 -> 10 -> NULL

    return 0;
}