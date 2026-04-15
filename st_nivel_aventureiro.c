#include <stdio.h>
    int main (){
        //estrutura da primeira carta
        char estado;
        char cod_carta[5];
        char nome_cidade[50];
        int populacao;
        float area_km;
        float pib;
        int ponto_turistico;     


        //estrutura da segunda carta
        char estado2;
        char cod_carta2[5];
        char nome_cidade2[50];
        int populacao2;
        float area_km2;
        float pib2;
        int ponto_turistico2;
        
        //cadastro da primeira carta
        printf("Cadastro Primeira Carta\n");
        printf("Digite o Estado (ex: A - H): ");
        scanf("%c", &estado);
        
        printf("Digite o Código da Carta (ex: A01): ");
        scanf("%s", cod_carta);

        printf("Digite o Nome da Cidade: ");
        scanf("%s", nome_cidade);

        printf("Digite o Número da População: ");
        scanf("%d", &populacao);

        printf("Digite a Área em km²: ");
        scanf("%f", &area_km);

        printf("Digite o valor do PIB: ");
        scanf("%f", &pib);

        printf("Digite a Quantidade de Pontos Turísticos: ");
        scanf("%d", &ponto_turistico);

        //Calculo Primeira carta
        float densidadepop = (float)populacao / area_km;
        float pibpc = (float) pib / populacao;

        //cadastro da segunda carta
        printf("\nCadastro Segunda Carta\n");
        printf("Digite o Estado (ex: A - H): ");
        scanf(" %c", &estado2);
        
        printf("Digite o Código da Carta (ex: A01): ");
        scanf(" %s", cod_carta2);

        printf("Digite o Nome da Cidade: ");
        scanf(" %s", nome_cidade2);

        printf("Digite o Número da População: ");
        scanf(" %d", &populacao2);

        printf("Digite a Área em km²: ");
        scanf(" %f", &area_km2);

        printf("Digite o valor do PIB: ");
        scanf(" %f", &pib2);

        printf("Digite a Quantidade de Pontos Turísticos: ");
        scanf(" %d", &ponto_turistico2);

        //Calculo segunda carta
        float densidadepop2 = (float) populacao2 / area_km2;
        float pibpc2 = (float) pib2 / populacao2;


        printf("\n----CADASTRO DA 1º CARTA----\n");
        printf("Estado: %c\n", estado);
        printf("Código da Carta: %s\n", cod_carta);
        printf("Nome da Cidade: %s\n", nome_cidade);
        printf("População: %d\n", populacao);
        printf("Área (em km²): %f\n", area_km);
        printf("PIB em (R$) Bi: %f\n", pib);
        printf("Número de Pontos Turísticos: %d\n", ponto_turistico);
        printf("Densidade Populacional por km²: %.2f\n", densidadepop);
        printf("PIB per Capta: %.2f\n", pibpc);

        printf("\n----CADASTRO DA 2ª CARTA----\n");
        printf("Estado: %c\n", estado2);
        printf("Código da Carta: %s\n", cod_carta2);
        printf("Nome da Cidade: %s\n", nome_cidade2);
        printf("População: %d\n", populacao2);
        printf("Área (em km²): %f\n", area_km2);
        printf("PIB em (R$) Bi: %f\n", pib2);
        printf("Número de Pontos Turísticos: %d\n", ponto_turistico2);
        printf("Densidade Populacional por km²: %.2f\n", densidadepop2);
        printf("PIB per Capta: %.2f\n", pibpc2);

        return 0;

    }