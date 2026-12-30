#include <stdio.h>

int main() {
    int funcionarios;
    int i;
    float salario;
    float soma = 0;
    float maior = 0;
    float media;

    printf("Digite a quantidade de funcionarios: ");
    scanf("%i", &funcionarios);

    for (i = 1; i <= funcionarios; i++) {
        printf("Digite o salario do funcionario %i: ", i);
        scanf("%f", &salario);

        soma = soma + salario;

        if (salario > maior) {
            maior = salario;
        }
    }

    media = soma / funcionarios;

    printf("Media salarial: %.2f\n", media);
    printf("Maior salario: %.2f\n", maior);

    return 0;
}
