#include <stdio.h>
#include <string.h>

int main(void) {
    // --- Carta 1 ---
    char estado1[50];
    char codigo1[10];
    char nome1[50];
    int populacao1;
    float area1;
    float pib1;
    int pontosTuristicos1;

    // --- Carta 2 ---
    char estado2[50];
    char codigo2[10];
    char nome2[50];
    int populacao2;
    float area2;
    float pib2;
    int pontosTuristicos2;

    printf("--- Cadastro da Carta 1 ---\n");
    printf("Digite o estado: ");
    scanf("%s", estado1);
    printf("Digite o codigo da carta: ");
    scanf("%s", codigo1);
    printf("Digite o nome da cidade: ");
    scanf("%s", nome1);
    printf("Digite a populacao (em habitantes): ");
    scanf("%d", &populacao1);
    printf("Digite a area (em km2): ");
    scanf("%f", &area1);
    printf("Digite o PIB (em trilhoes): ");
    scanf("%f", &pib1);
    printf("Digite o numero de pontos turisticos: ");
    scanf("%d", &pontosTuristicos1);
    
    while(getchar() != '\n');

    printf("\n--- Cadastro da Carta 2 ---\n");
    printf("Digite o estado: ");
    scanf("%s", estado2);
    printf("Digite o codigo da carta: ");
    scanf("%s", codigo2);
    printf("Digite o nome da cidade: ");
    scanf("%s", nome2);
    printf("Digite a populacao (em habitantes): ");
    scanf("%d", &populacao2);
    printf("Digite a area (em km2): ");
    scanf("%f", &area2);
    printf("Digite o PIB (em trilhoes): ");
    scanf("%f", &pib2);
    printf("Digite o numero de pontos turisticos: ");
    scanf("%d", &pontosTuristicos2);

    // Exibir
    printf("\n--- Cartas Cadastradas ---\n");
    printf("Carta 1: %s - Populacao: %d, Area: %.2f km2, PIB: %.2f T, Pontos Turisticos: %d\n",
           nome1, populacao1, area1, pib1, pontosTuristicos1);
    printf("Carta 2: %s - Populacao: %d, Area: %.2f km2, PIB: %.2f T, Pontos Turisticos: %d\n",
           nome2, populacao2, area2, pib2, pontosTuristicos2);
    
    printf("\n--- Resultado da Comparacao ---\n");    
    printf("Comparando com base na Populacao...\n");
    if (populacao1 > populacao2) {
        printf("VENCEDORA: A carta de %s tem maior populacao.\n", nome1);
    } else if (populacao2 > populacao1) {
        printf("VENCEDORA: A carta de %s tem maior populacao.\n", nome2);
    } else {
        printf("EMPATE: Ambas as cidades tem a mesma populacao.\n");
    }
    
    return 0;
}