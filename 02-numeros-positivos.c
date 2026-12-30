#include <stdio.h>

int main() {
    int numero1;
    int numero2;
    printf("numero 1!\n");
    scanf("%i", &numero1);

    printf("numero 2!\n");
    scanf("%i", &numero2);

    if(numero1 >= 0 && numero2 >=0){
        printf("os dois numeros sao positivos");
    }else{
    printf("ao menos 1 e negativo");
    }
}
