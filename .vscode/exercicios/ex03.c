#include <stdio.h>

void exibeSituacaoAcademica( float media, float porcentagem){

    if (porcentagem < 75){
            printf("REPROVADO");

    }

    else if (media < 75){
            printf("REPROVADO");

    }

    else {
        printf("APROVADO");

    }


}

int main(){
    float media, porcentagem;
    print("Digite sua media: ");
    scanf("%f", &media);

    printf("\nDigite a frequencia: ");
    scanf("%f", &porcentagem);

    exibeSituacaoAcademica(media, porcentagem);


    return 0;

}