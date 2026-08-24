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

        

    }
   return numero;
}
int main() {
    srand(time(NULL));
    int contagem = 0;
    int numeroSorteado = SortearNumero();
    int numeroUsuario;
    printf("Digite um número entre 1 e 100: \n");
    scanf("%d", &numeroUsuario);
    numeroUsuario = ValidarNumero(numeroUsuario);
     
        while (numeroUsuario != numeroSorteado) {
            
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
      
     printf("Parabéns você acertou! Você teve %d tentativas \n", contagem);
     exit(0);        
            
        
            return 0;
    }