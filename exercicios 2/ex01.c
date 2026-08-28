#include <stdio.h>

int SolicitarIdade() {
    int idade;
    printf("Digite a idade: ");
    scanf("%d", &idade);
    return idade;
}


char* ClassificacaoDoNadador(int idade){

        if (idade < 5){
            return"nenhum grupo";
        }
        else if (idade <= 7){
            return "Infantil A";
        }

        else if (idade <= 10  ){
            return "Infantil B";
        }
        else if (idade <= 13){
            return "Juvenil A";
        }
        else if (idade <= 17) {
            return "juvenil B";
        }
        else {
            return "Adulto";
        }
}

int main(){
    int idade;

    idade = SolicitarIdade();
    printf("O nadador pertence a %s\n", ClassificacaoDoNadador(idade));
    return 0;
}