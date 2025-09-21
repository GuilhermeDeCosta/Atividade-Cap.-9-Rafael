#include <stdio.h>

void dobrar_valor(int x) {
    x = x * 2;
    printf("Dentro da função (por valor): %d\n", x);
}

void dobrar_referencia(int *x) {
    *x = (*x) * 2;
    printf("Dentro da função (por referência): %d\n", *x);
}

int main() {
    int num = 10;

    printf("Valor inicial: %d\n", num);

    dobrar_valor(num);
    printf("Após chamada por valor: %d\n", num);

    dobrar_referencia(&num);
    printf("Após chamada por referência: %d\n", num);

    return 0;
}
