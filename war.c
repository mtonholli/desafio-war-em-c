#include <stdio.h>
#include <string.h>

/*
    Programa: Cadastro de Territórios
    Autor: (Seu nome)
    Descrição:
        Este programa cadastra 5 territórios, armazenando nome, cor do exército e
        quantidade de tropas em uma estrutura (struct). Após o cadastro, exibe os
        dados de todos os territórios registrados.
*/

// Definição da struct Territorio
struct Territorio {
    char nome[30];   // Nome do território
    char cor[10];    // Cor do exército associado ao território
    int tropas;      // Quantidade de tropas no território
};

int main() {
    // Declaração de um vetor para armazenar 5 estruturas do tipo Territorio
    struct Territorio territorios[5];

    printf("=== CADASTRO DE TERRITÓRIOS ===\n\n");

    // Entrada de dados dos 5 territórios
    for (int i = 0; i < 5; i++) {
        printf("Território %d\n", i + 1);

        // Leitura do nome do território
        printf("Digite o nome do território: ");
        scanf(" %[^\n]", territorios[i].nome);  // Lê até encontrar Enter (permite espaços)

        // Leitura da cor do exército
        printf("Digite a cor do exército: ");
        scanf(" %[^\n]", territorios[i].cor);

        // Leitura da quantidade de tropas
        printf("Digite a quantidade de tropas: ");
        scanf("%d", &territorios[i].tropas);

        printf("\n"); // Espaço para legibilidade
    }

    // Exibição dos dados cadastrados
    printf("=== TERRITÓRIOS CADASTRADOS ===\n\n");

    for (int i = 0; i < 5; i++) {
        printf("Território %d:\n", i + 1);
        printf("Nome: %s\n", territorios[i].nome);
        printf("Cor do exército: %s\n", territorios[i].cor);
        printf("Quantidade de tropas: %d\n", territorios[i].tropas);
        printf("-----------------------------\n");
    }

    return 0;
}
