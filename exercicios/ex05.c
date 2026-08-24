#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int SortearNumero() {
    
    return rand() % 100 + 1;
    
}

int ValidarNumero(int numero) {
    
    while (numero < 1 || numero > 100) {
        printf("Número inválido! Digite um número entre 1 e 100: \n");
        scanf("%d", &numero);

        return numero;

    }
   
}

int main() {
    srand(time(NULL));
    int numeroSorteado = SortearNumero();
    int numeroUsuario;

    printf("Digite um número entre 1 e 100: \n");
    scanf("%d", &numeroUsuario);

    ValidarNumero(numeroUsuario);

    if (numeroUsuario == numeroSorteado){
       
        printf("Parabéns você acertou!");
    }

    else if (numeroUsuario < numeroSorteado) {

        printf("Você chutou muito baixo! O valor correto é %d \n", numeroSorteado);
    }
    else {
        printf("Você chutou muito alto! O valor correto é %d \n", numeroSorteado);
    }

}




