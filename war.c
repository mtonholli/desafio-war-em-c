#include <stdio.h>
#include <string.h>

/*
    Programa: Cadastro de Territorios
    Autor: Matheus Tonholli
    Descricao:
        Este programa cadastra 5 territorios, armazenando nome, cor do exercito e
        quantidade de tropas em uma estrutura (struct). Apos o cadastro, exibe os
        dados de todos os territorios registrados.
*/

// Definicao da struct Territorio
struct Territorio {
    char nome[30];   // Nome do territorio
    char cor[10];    // Cor do exercito associado ao territorio
    int tropas;      // Quantidade de tropas no territorio
};

int main() {
    // Declaracao de um vetor para armazenar 5 estruturas do tipo Territorio
    struct Territorio territorios[5];

    printf("=== CADASTRO DE TERRIToRIOS ===\n\n");

    // Entrada de dados dos 5 territorios
    for (int i = 0; i < 5; i++) {
        printf("Territorio %d\n", i + 1);

        // Leitura do nome do territorio
        printf("Digite o nome do territorio: ");
        scanf(" %[^\n]", territorios[i].nome);  // Lê ate encontrar Enter (permite espacos)

        // Leitura da cor do exercito
        printf("Digite a cor do exercito: ");
        scanf(" %[^\n]", territorios[i].cor);

        // Leitura da quantidade de tropas
        printf("Digite a quantidade de tropas: ");
        scanf("%d", &territorios[i].tropas);

        printf("\n"); // Espaco para legibilidade
    }

    // Exibicao dos dados cadastrados
    printf("=== TERRIToRIOS CADASTRADOS ===\n\n");

    for (int i = 0; i < 5; i++) {
        printf("Territorio %d:\n", i + 1);
        printf("Nome: %s\n", territorios[i].nome);
        printf("Cor do exercito: %s\n", territorios[i].cor);
        printf("Quantidade de tropas: %d\n", territorios[i].tropas);
        printf("-----------------------------\n");
    }

    return 0;
}
