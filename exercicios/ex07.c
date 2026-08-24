#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int Sorteio(){

    rand() % 100 + 1;

}

int ValidarNumero(int numero) {
    
    while (numero < 1 || numero > 100) {
        printf("Número inválido! Digite um número entre 1 e 100: \n");
        scanf("%d", &numero);

        

    }
   return numero;
}
int main() {
    srand(time(NULL));
    int contagem = 1;
    int numeroSorteado = Sorteio();
    int numeroUsuario;
    printf("Digite um número entre 1 e 100: \n");
    scanf("%d", &numeroUsuario);
    numeroUsuario = ValidarNumero(numeroUsuario);

    while (numeroUsuario != numeroSorteado && contagem < 5) {
            
            if (numeroUsuario < numeroSorteado) {

                printf("Você chutou muito baixo! Digite outro número: \n");
                scanf("%d", &numeroUsuario);
                numeroUsuario = ValidarNumero(numeroUsuario);

                contagem++;
            }
            else if (numeroUsuario > numeroSorteado)
             {
                printf("Você chutou muito alto! Digite outro número: \n");
                scanf("%d", &numeroUsuario);
                numeroUsuario = ValidarNumero(numeroUsuario);

                contagem++;
            }

        }
      
     if (contagem < 5) {  
     printf("Parabéns você acertou! Você teve %d tentativas \n", contagem);
     }
        else {
            printf("Você exedeu o número de tentativas! O número sorteado era %d \n", numeroSorteado);
        } 
            
        
            return 0;
    }