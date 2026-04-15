#include <stdio.h>
    int main (){
        //estrutura da primeira carta
        char estado;
        char cod_carta[5];
        char nome_cidade[50];
        unsigned long int  populacao;
        float area_km;
        float pib;
        int ponto_turistico;     


        //estrutura da segunda carta
        char estado2;
        char cod_carta2[5];
        char nome_cidade2[50];
        unsigned long int populacao2;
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
        float densidadepop = (float) populacao / area_km;
        float pibpc = (float) pib / populacao;

        //Reunindo o Super Poder
        float SuperPoderA = populacao + area_km + pib + ponto_turistico + pibpc + (1.0 / pib);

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

        //Reunindo o Super Poder
        float SuperPoderB = populacao2 + area_km2 + pib2 + ponto_turistico2 + pibpc2 + (1.0 / pib);

        //comparações das cartas
        int resultapopulacao = populacao > populacao2;
        int resultadoarea = area_km > area_km2;
        int resultadopib = pib > pib2;
        int resultadopontosturisticos = ponto_turistico > ponto_turistico2;
        int resultadodensidadepopulacional = densidadepop > densidadepop2;
        int resultadopibpc = pibpc > pibpc2;
        int resultadosuperpoder = SuperPoderA > SuperPoderB;

        int resultapopulacao2 = populacao < populacao2;
        int resultadoarea2 = area_km < area_km2;
        int resultadopib2 = pib > pib2;
        int resultadopontosturisticos2 = ponto_turistico < ponto_turistico2;
        int resultadodensidadepopulacional2 = densidadepop < densidadepop2;
        int resultadopibpc2 = pibpc < pibpc2;
        int resultadosuperpoder2 = SuperPoderA < SuperPoderB;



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
        printf("Super Poder: %.f\n", SuperPoderA);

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
        printf("Super Poder: %.f\n", SuperPoderB);

        printf("\n----RESULTADO DO JOGO----\n");
        printf("POPULAÇÃO\n");
        printf("Carta 1 (%d)\n", resultapopulacao);
        printf("Carta 2 (%d)\n", resultapopulacao2);

        printf("\nÁREA\n");
        printf("Carta 1 (%d)\n", resultadoarea);
        printf("Carta 2 (%d)\n", resultadoarea2);

        printf("\nPIB\n");
        printf("Carta 1 (%d)\n", resultadopib);
        printf("Carta 2 (%d)\n", resultadopib2);

        printf("\nPONTOS TURÍSTICOS\n");
        printf("Carta 1 (%d)\n", resultadopontosturisticos);
        printf("Carta 2 (%d)\n", resultadopontosturisticos2);

        printf("\nDENSIDADE POPULACIONAL\n");
        printf("Carta 1 (%d)\n", resultadodensidadepopulacional);
        printf("Carta 2 (%d)\n", resultadodensidadepopulacional2);

        printf("\nPIB PER CAPTA\n");
        printf("Carta 1 (%d)\n", resultadopibpc);
        printf("Carta 2 (%d)\n", resultadopibpc2);

        printf("\nSUPER PODER\n");
        printf("Carta 1 (%d)\n", resultadosuperpoder);
        printf("Carta 2 (%d)\n", resultadosuperpoder2);


        return 0;

    }