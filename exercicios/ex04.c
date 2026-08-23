#include <stdio.h>

void verficarTriangulo(float a, float b, float c){

    if (a < b + c && b < a + c && c < a + b){

      printf("Pode ser um triângulo\n");

}
    else{

        printf("Não pode ser um triângulo");
    }

}

int main(){
    float a, b, c;

    printf("\nDigite o valor do primeiro lado: ");
    scanf("%f", &a);

    printf("\nDigite o valor do segundo lado: ");
    scanf("%f", &b);

    printf("\nDigite o valor do terceiro lado: ");
    scanf("%f", &c);

    verficarTriangulo(a, b, c);


    return 0;

}