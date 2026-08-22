#include <stdio.h>

int main(){

    float peso, altura, imc;

    printf("\nDigite o seu peso(kg): ");
    scanf("%f", &peso);

    printf("\nDigite a altura(metros): ");
    scanf("%f", &altura);

    imc = peso / (altura * altura);

    printf("O IMC de uma pessoa com %2.f com %2.f é de %2.f", peso, altura, imc);

    return 0;

}