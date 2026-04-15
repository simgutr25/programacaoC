#include <stdio.h>

int main (){
    int nota1, nota2, nota3;
    float media;

    /*No caso abaixo podemos utilizar tanto int como float, utilizando int,
    utilizamos somente números inteiros.
    
    Se precisar utilizar número decimais, devemos uitlizar o float, porém se tratando de média de notas
    o resultado provavelmente será um número decimal, nesse caso, se usamos o int, temos que "forçar" o
    resultado com o (float) confome exemplo abaixo. Desse modo o resultado será exibido em número decimal
    sem problema algum
    */

    printf("*** Programa de Cálculo de Notas ***\n");

    printf("Digite a sua primeira nota: \n");
    scanf("%d", &nota1);

    printf("Digite a sua segunda nota: \n");
    scanf("%d", &nota2);

    printf("Digite a sua terceira nota: \n");
    scanf("%d", &nota3);

    media = (float) (nota1 + nota2 + nota3) / 3;

    printf("A média é: %.2f", media);

    return 0;

}