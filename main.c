#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL, "Portuguese");
    float distancia, combustivel, consumo, litro;
    printf("Insira a distância percorrida: ");
    scanf("%f", &distancia);
    printf("\nInsira o combustível usado: ");
    scanf("%f", &combustivel);
    printf("\nInsira o valor do litro em reais: ");
    scanf("%f", &litro);

    consumo = distancia/combustivel;

    printf("Consumo médio: %.2f km/l", consumo);
    printf("\nValor médio gasto: %.2f reais", combustivel * litro);

    if (consumo >10){
        printf("\nVeículo econômico!");
    }else

    return 0;
}
