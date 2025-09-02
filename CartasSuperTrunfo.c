#include <stdio.h>

// Desafio Super Trunfo - Países
// Tema 1 - Cadastro das Cartas
// Este código inicial serve como base para o desenvolvimento do sistema de cadastro de cartas de cidades.
// Siga os comentários para implementar cada parte do desafio.

int main() {

    // Definindo variáveis separadas para cada atributo da cidade.
    
    int populacao1, populacao2;
    int turisticos1, turisticos2;
    float area1, area2, pib1, pib2;
    char estado1, estado2, codigo1[3], codigo2[3], cidade1[20], cidade2[20];


    // Cadastro das Cartas:

     printf("Bem vindos ao Super Trunfo Países! Insira os dados das cartas: \n");

     printf("Carta 1: \n");

     printf("Qual letra representa o estado de A a H? \n");
     scanf("%c", &estado1);

     printf("Qual é o código da carta? \n");
     scanf("%s", codigo1);

     printf("Qual o nome da cidade? \n");
     scanf("%s", cidade1);

     printf("Qual é o número de habitantes da cidade? \n");
     scanf("%d", &populacao1);

     printf("Qual é a área da cidade? \n");
     scanf("%f", &area1);

     printf("Escreva o PIB da cidade: \n");
     scanf("%f", &pib1);

     printf("Escreva quantos pontos turísticos tem na cidade: \n");
     scanf("%d", &turisticos1);

    

     printf("Carta 2:\n Qual letra representa o estado de A a H?\n");
     scanf("%c", &estado2);

     printf("Qual é o código da carta? \n");
     scanf("%s", codigo2);

     printf("Qual o nome da cidade? \n");
     scanf("%s", cidade2);

     printf("Qual é o número de habitantes da cidade? \n");
     scanf("%d", &populacao2);

     printf("Qual é a área da cidade? \n");
     scanf("%f", &area2);

     printf("Escreva o PIB da cidade: \n");
     scanf("%f", &pib2);

     printf("Escreva quantos pontos turísticos tem na cidade: \n");
     scanf("%d", &turisticos2);


    
    // Exibição dos Dados das Cartas:
    // Utilizando a função printf para exibir as informações das cartas cadastradas de forma clara e organizada.
  
     printf("Carta 1: \n");
     printf("Estado: %c\n", estado1);
     printf("Código: %s\n", codigo1);
     printf("Nome da cidade: %s\n", cidade1);
     printf("Populacao: %d\n", populacao1);
     printf("Área: %.2f\n", area1);
     printf("PIB: %.2f\n", pib1);
     printf("Número de Pontos Turísticos: %d\n", turisticos1);
     
     printf("Carta 2: \n");
     printf("Estado: %c\n", estado2);
     printf("Código: %s\n", codigo2);
     printf("Nome da cidade: %s\n", cidade2);
     printf("Populacao: %d\n", populacao2);
     printf("Área: %.2f\n", area2);
     printf("PIB: %.2f\n", pib2);
     printf("Número de Pontos Turísticos: %d\n", turisticos2);



    return 0;
}