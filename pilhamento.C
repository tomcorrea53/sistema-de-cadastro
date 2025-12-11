#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Produto {
    int codigo;
    char nome[50];
    char marca[50];
    struct Produto *prox;
} Produto;
Produto *topo = NULL;
void adicionar() {
    Produto novo = (Produto) malloc(sizeof(Produto));
    printf("Codigo do produto: ");
    scanf("%d", &novo->codigo);
    printf("Nome: ");
    scanf(" %[^\n]", novo->nome);
    printf("Marca: ");
    scanf(" %[^\n]", novo->marca);
    novo->prox = topo;
    topo = novo;
    printf("\nProduto adiccionadp à pilha!\n");
}
void removerPilha() {
    if (topo == NULL) {
        printf("\nPilha vazia!\n");
        return;
    }
    Produto *temp = topo;
    topo = topo->prox;
    printf("\nProduto removido com sucesso: %s (%s)\n", temp->nome, temp->marca);
    free(temp);
}
void listar() {
    if (topo == NULL) {
        printf("\nPilha vazia!\n");
        return;
    }
    Produto *aux = topo;
    printf("\n--- PILHA DE PRODUTOS ---\n");
    while (aux != NULL) {
        printf("Código: %d | Nome: %s | Marca: %s\n",
               aux->codigo, aux->nome, aux->marca);
        aux = aux->prox;
    }
}
int main() {
    int op;
    do {
        printf("\n=== MENU PILHA ===\n");
        printf("1 - Adicionar produto\n");
        printf("2 - Remover produto\n");
        printf("3 - Listar produtos\n");
        printf("0 - Sair\n");
        printf("Escolha: ");
        scanf("%d", &op);
        switch(op) {
            case 1: adicionar(); break;
            case 2: removerPilha(); break;
            case 3: listar(); break;
            case 0: printf("Saindo...\n"); break;
            default: printf("Opcao invalida!\n");
        }
    } while (op != 0);
    return 0;
}
