#include <stdio.h>
#include <stdbool.h>

bool ehPar(int numero) {
    if (numero % 2 == 0) {
        return true;
    } else {
        return false;
    }
}

int main() {
    int valor = 14;

    if (ehPar(valor)) {
        printf("O numero %d eh PAR.\n", valor);
    } else {
        printf("O numero %d eh IMPAR.\n", valor);
    }

    return 0;
}
