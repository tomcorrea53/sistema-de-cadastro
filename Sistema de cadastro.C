#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Carro {
    int id;
    char modelo[50];
    int ano;
    struct Carro *prox;
} Carro;
Carro* inicio = NULL;
void cadastrar() {
    Carro novo = (Carro) malloc(sizeof(Carro));
    printf("ID do carro: ");
    scanf("%d", &novo->id);
    printf("Modelo do carro: ");
    scanf(" %[^\n]", novo->modelo);
    printf("Ano de fabricação do carro: ");
    scanf("%d", &novo->ano);
    novo->prox = NULL;
    if (inicio == NULL) {
        inicio = novo;
    } else {
        Carro *aux = inicio;
        while (aux->prox != NULL)
            aux = aux->prox;
        aux->prox = novo;
    }
    printf("\nCarro cadastrado com sucesso!\n");
}
void listar() {
    if (inicio == NULL) {
        printf("\nNenhum carro cadastrado ainda.\n");
        return;
    }
    Carro *aux = inicio;
    printf("\n--- LISTA DE CARROS ---\n");
    while (aux != NULL) {
        printf("ID: %d | Modelo: %s | Ano: %d\n",
               aux->id, aux->modelo, aux->ano);
        aux = aux->prox;
    }
}
int main() {
    int op;
    do {
        printf("\n=== MENU LISTA DE CARROS ===\n");
        printf("1 - Cadastrar carro\n");
        printf("2 - Listar carros\n");
        printf("0 - Sair\n");
        printf("Escolha: ");
        scanf("%d", &op);
        switch(op) {
            case 1: cadastrar(); break;
            case 2: listar(); break;
            case 0: printf("Saindo...\n"); break;
            default: printf("Opção invalida!\n");
        }
    } while (op != 0);
    return 0;
}
