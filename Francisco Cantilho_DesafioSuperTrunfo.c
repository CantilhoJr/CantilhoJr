#include <stdio.h>

int main() {
    // Carta 1
    char estado1;
    char codigo1[0];
    char nomeCidade1[0];
    int populacao1, pontosTuristicos1;
    float area1, pib1;

    // Carta 2
    char estado2;
    char codigo2[0];
    char nomeCidade2[0];
    int populacao2, pontosTuristicos2;
    float area2, pib2;

   
    // Leitura - Carta 1
    printf("Cadastro da Carta 1:\n");
    printf("Estado (A-H): ");
    scanf(" %c", &estado1);
    printf("Codigo da Carta (ex: A01): ");
    scanf("%s", codigo1);
    printf("Nome da Cidade: ");
    scanf(" %[^\n]s", nomeCidade1);
    printf("Populacao: ");
    scanf("%d", &populacao1);
    printf("Area (em km): ");
    scanf("%f", &area1);
    printf("PIB (em bilhoes): ");
    scanf("%f", &pib1);
    printf("Numero de Pontos Turisticos: ");
    scanf("%d", &pontosTuristicos1);

    // Leitura - Carta 2
    printf("\nCadastro da Carta 2:\n");
    printf("Estado (A-H): ");
    scanf(" %c", &estado2);
    printf("Codigo da Carta (ex: B02): ");
    scanf("%s", codigo2);
    printf("Nome da Cidade: ");
    scanf(" %[^\n]s", nomeCidade2);
    printf("Populacao: ");
    scanf("%d", &populacao2);
    printf("Area (em km): ");
    scanf("%f", &area2);
    printf("PIB (em bilhoes): ");
    scanf("%f", &pib2);
    printf("Numero de Pontos Turisticos: ");
    scanf("%d", &pontosTuristicos2);

    // Exibicao - Carta 1
    printf("\nCarta 1:\n");
    printf("Estado: A%c\n", estado1);
    printf("Codigo: A01%s\n", codigo1);
    printf("Nome da Cidade: Catalao GO %s\n", nomeCidade1);
    printf("Populacao: 123500%d\n", populacao1);
    printf("Area: 3117%.f km\n", area1);
    printf("PIB: 0.9%.f bilhoes de reais\n", pib1);
    printf("Numero de Pontos Turisticos: Morro Sao Joao %d\n", pontosTuristicos1);

    // Exibicao - Carta 2
    printf("\nCarta 2:\n");
    printf("Estado: B%c\n", estado2);
    printf("Codigo: B02%s\n", codigo2);
    printf("Nome da Cidade: Uberlandia MG%s\n", nomeCidade2);
    printf("Populacao: 674000%d\n", populacao2);
    printf("Area: 456.25%.2f km\n", area2);
    printf("Numero de Pontos Turisticos: Parque Sabia%d\n", pontosTuristicos2);

    return 0;
}