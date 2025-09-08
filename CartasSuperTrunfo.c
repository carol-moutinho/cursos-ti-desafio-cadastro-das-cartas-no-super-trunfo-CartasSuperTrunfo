#include <stdio.h>

// Desafio Super Trunfo - Países

int main() {

    // Definindo variáveis separadas para cada atributo da cidade.
    
    int populacao1, populacao2, pontosTuristicos1, pontosTuristicos2;
    float area1, area2, pib1, pib2, densidade1, densidade2, pcapita1, pcapita2;
    char estado1, estado2, codigo1[4], codigo2[4], cidade1[20], cidade2[20];


    // Cadastro das Cartas:
    //tive que utilizar uma estratégia com %3s e %19s porque o código estava dando errado na hora da leitura do código2.

 printf("Bem vindo ao Super Trunfo Países! \n Para jogar insira os seguintes dados: \n");

    printf("\n\n Carta 1: \n");
    printf("Qual letra de A a H representa o estado? \n");
    scanf(" %c", &estado1);

    printf("Qual é o codigo da carta? \n");
    scanf("%3s", codigo1);
   
    printf("Qual o nome da cidade? \n");
    scanf("%19s", cidade1);
   
    printf("Qual o numero de habitantes da cidade? \n");
    scanf("%d", &populacao1);
  
    printf("Qual a area da cidade? \n");
    scanf("%f", &area1);

    printf("Escreva o PIB da cidade: \n");
    scanf("%f", &pib1);
   
    printf("Escreva quantos pontos turisticos tem na cidade: \n");
    scanf("%d", &pontosTuristicos1);
   

    printf("Carta 2: \n");
    printf("Qual letra de A a H representa o estado? \n");
    scanf(" %c", &estado2);


    printf("Qual é o codigo da carta? \n");
    scanf("%3s", codigo2);
  
    printf("Qual o nome da cidade? \n");
    scanf("%19s", cidade2);
   
    printf("Qual o numero de habitantes da cidade? \n");
    scanf("%d", &populacao2);
 
    printf("Qual a area da cidade? \n");
    scanf("%f", &area2);
   
    printf("Escreva o PIB da cidade: \n");
    scanf("%f", &pib2);
  
    printf("Escreva quantos pontos turisticos tem na cidade: \n");
    scanf("%d", &pontosTuristicos2);

    //calculos da densidade e do PIB per capita (tive que converter o PIB pra bilhoes porque o calculo estava dando errado e nao aparecia o resultado correto na impressao final)

    densidade1 = populacao1/area1;
    densidade2 = populacao2/area2;

    pcapita1 = (pib1 * 1000000000) /populacao1;
    pcapita2 = (pib2 * 1000000000)/populacao2;


    // Exibição dos Dados das Cartas:
    // Utilizando a função printf para exibir as informações das cartas cadastradas de forma clara e organizada.

    printf("\n\n **** Carta 1 **** \n");
    printf("Estado: %c\n", estado1);
    printf("Código: %s\n", codigo1);
    printf("Nome da cidade: %s\n", cidade1);
    printf("População: %d\n", populacao1);
    printf("Área: %.2f km²\n", area1);
    printf("PIB: %.2f bilhoes de reais\n", pib1);
    printf("Número de Pontos Turísticos: %d\n", pontosTuristicos1);
    printf("Densidade Populacional: %.2f hab/km²\n", densidade1);
    printf("PIB per Capita: %.2f reais\n", pcapita1);


    printf("\n\n **** Carta 2 **** \n");
    printf("Estado: %c\n", estado2);
    printf("Código: %s\n", codigo2);
    printf("Nome da cidade: %s\n", cidade2);
    printf("População: %d\n", populacao2);
    printf("Área: %.2f km²\n", area2);
    printf("PIB: %.2f bilhoes de reais\n", pib2);
    printf("Número de Pontos Turísticos: %d\n", pontosTuristicos2);
    printf("Densidade Populacional: %.2f hab/km²\n", densidade2);
    printf("PIB per Capita: %.2f reais\n", pcapita2);


    return 0;
}