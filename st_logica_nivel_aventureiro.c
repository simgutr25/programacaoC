#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

int main(){
//VARIAVEIS DA CARTA 1
    char estado1[] = "SP";
    char codigocarta1[] = "A01";
    char cidade1[] = "São Paulo";
    int populacao1 = 12300000;
    float area1 = 1521.11;
    float pib1 = 699280000000;
    int pontosturisticos1 = 50;
    float densidadepop1 = (populacao1 / area1);
    float pibpercapta1 = (pib1 / populacao1);
    
//VARIAVEIS DA CARTA 2
    char estado2[] = "RJ";
    char codigocarta2[] = "B02";
    char cidade2[] = "Rio de Janeiro";
    int populacao2 = 6748000;
    float area2 = 1200.25;
    float pib2 = 300500000000;
    int pontosturisticos2 = 30;
    float densidadepop2 = (populacao2 / area2);
    float pibpercapta2 = (pib2 / populacao2);

//MONTANDO O MENU INTERATIVO DO JOGO
    int cartas;

    printf("########################################\n");
    printf("######### SUPER TRUNFO CIDADES #########\n");
    printf("########################################\n");
    printf("\n===== ESCOLHA A SUA CARTA =====\n");
    printf("CARTA (1) SÃO PAULO\n");
    printf("CARTA (2) RIO DE JANEIRO\n");
    printf("SUA ESCOLHA: ");
    scanf("%d", &cartas);

//MOSTRA INFORMAÇÕES DAS CARTAS SEGUNDO A ESCOLHA NO MENU INTERATIVO
    switch (cartas){
    case 1:
        printf("\n######## DADOS DA CARTA 1 ########\n");
        printf("Estado: %s\n", estado1);
        printf("Código da Carta: %s\n", codigocarta1);
        printf("Cidade: %s\n", cidade1);
        printf("População: %d\n", populacao1);
        printf("Área: %.2f km²\n", area1);
        printf("PIB: R$ %.2f\n", pib1);
        printf("Pontos Turísticos: %d\n", pontosturisticos1);
        printf("Densidade Populacional: %.2f\n", densidadepop1);
        printf("PIB per Capta: %.2f\n", pibpercapta1);
    break;
    case 2:
        printf("\n######## DADOS DA CARTA 2 ########\n");
        printf("Estado: %s\n", estado2);
        printf("Código da Carta: %s\n", codigocarta2);
        printf("Cidade: %s\n", cidade2);
        printf("População: %d\n", populacao2);
        printf("Área: %.2f km²\n", area2);
        printf("PIB: R$ %.2f\n", pib2);
        printf("Pontos Turísticos: %d\n", pontosturisticos2);
        printf("Densidade Populacional: %.2f\n", densidadepop2);
        printf("PIB per Capta: %.2f\n", pibpercapta2);
    break;
    default:
        printf("Opção Inválida");
        break;
    }
//MONTANDO MENU DE COMPARAÇÕES
    int comparacoes;
    printf("\n");
    printf("########################################\n");
    printf("############# HORA DO JOGO #############\n");
    printf("########################################\n");
    printf("\n===== ESCOLHA UM ATRIBUTO =====\n");
    printf("ATRIBUTO (1): POPULAÇÃO\n");
    printf("ATRIBUTO (2): ÁREA EM KM²\n");
    printf("ATRIBUTO (3): PIB\n");
    printf("ATRIBUTO (4): PONTOS TURÍSTICOS\n");
    printf("ATRIBUTO (5): DENSIDADE DEMOGRÁFICA\n");
    printf("ATRIBUTO (6): PIB PER CAPTA\n");
    printf("\nSUA ESCOLHA: ");
    scanf("%d", &comparacoes);

    switch (comparacoes){
    case 1:
        printf("\nPOPULAÇÃO\n");
    printf("Carta 1 - %s (%s): %d\n", cidade1, estado1, populacao1);
    printf("Carta 2 - %s (%s): %d\n", cidade2, estado2, populacao2);
    if (populacao1 > populacao2){
        printf("Carta 1 (%s) Venceu!\n", cidade1);
    } else {
        printf("Carta 2 (%s) Venceu\n", cidade2);
    }
    break;
    case 2:
        printf("\n##### ÁREA EM KM² #####\n");
        printf("Carta 1 - %s (%s): %.2f km²\n", cidade1, estado1, area1);
        printf("Carta 2 - %s (%s): %.2f km²\n", cidade2, estado2, area2);
    if (area1 > area2){
        printf("Carta 1 (%s) Venceu!\n", cidade1);
    } else {
        printf("Carta 2 (%s) Venceu\n", cidade2);
    }     
    break;
    case 3:
        printf("\n##### PIB #####\n");
        printf("Carta 1 - %s (%s): R$ %.2f de Reais\n", cidade1, estado1, pib1);
        printf("Carta 2 - %s (%s): R$ %.2f de Reais\n", cidade2, estado2, pib2);
    if (pib1 > pib2){
        printf("Carta 1 (%s) Venceu!\n", cidade1);
    } else {
        printf("Carta 2 (%s) Venceu\n", cidade2);
    }     
    break;
    case 4:
        printf("\n##### PONTOS TURÍSTICOS #####\n");
        printf("Carta 1 - %s (%s): %d\n", cidade1, estado1, pontosturisticos1);
        printf("Carta 2 - %s (%s): %d\n", cidade2, estado2, pontosturisticos2);
    if (pontosturisticos1 > pontosturisticos2){
        printf("Carta 1 (%s) Venceu!\n", cidade1);
    } else {
        printf("Carta 2 (%s) Venceu\n", cidade2);
    }     
    break;
    case 5:
        printf("\n##### DENSIDADE DEMOGRÁFICA (MENOR VALOR VENCE) #####\n");
        printf("Carta 1 - %s (%s): %d\n", cidade1, estado1, densidadepop1);
        printf("Carta 2 - %s (%s): %d\n", cidade2, estado2, densidadepop2);
    if (densidadepop1 < densidadepop2){
        printf("Carta 1 (%s) Venceu!\n", cidade1);
    } else {
        printf("Carta 2 (%s) Venceu\n", cidade2);
    }     
    break;
    case 6:
        printf("\n##### PIB PER CAPTA #####\n");
        printf("Carta 1 - %s (%s): %.2f\n", cidade1, estado1, pibpercapta1);
        printf("Carta 2 - %s (%s): %.2f\n", cidade2, estado2, pibpercapta2);
    if (pibpercapta1 > pibpercapta2){
        printf("Carta 1 (%s) Venceu!\n", cidade1);
    } else {
        printf("Carta 2 (%s) Venceu\n", cidade2);
    }     
    break;
    
    default:
        printf("Opção Inválida");
        break;
    }
    

}

