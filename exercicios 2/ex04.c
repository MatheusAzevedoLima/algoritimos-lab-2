#include <stdio.h>

float calcularPesoIdeal(float alt, char sexo) {
    float pesoIdeal;

    if (sexo == 'M' || sexo == 'm') {
        pesoIdeal = (72.7 * alt) - 58;
    } else if (sexo == 'F' || sexo == 'f') {
        pesoIdeal = (62.1 * alt) - 44.7;
    } else {
        pesoIdeal = 0; 
    }

    return pesoIdeal;
}

int main() {
    float altura = 1.75;
    char sexo = 'M';
    float resultado;

    resultado = calcularPesoIdeal(altura, sexo);

    if (resultado > 0) {
        printf("O peso ideal para uma pessoa de %.2fm e sexo %c eh: %.2f kg\n", altura, sexo, resultado);
    } else {
        printf("Sexo invalido informado.\n");
    }

    return 0;
}
