#include <stdio.h>

int PedeNumero(){
    int n;
    printf("Digite um numero:");
    scanf("%d", &n);

    return n;
}
int main(){
    int numero;
    float s;
    
    numero = PedeNumero();
    s = 1.0 + 0.5 + 1.0 / 3.0 + 0.35 + 1.0 / 5.0 + 1.0 / numero;
    
printf("Valor de S: %f", s);
    
    return 0;


}