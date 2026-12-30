#include <stdio.h>
int main() {
    int n, i;
    float salario, soma = 0, media, maior = 0;
    printf("Digite o numero de funcionarios: ");
    scanf("%d", &n);
    for(i = 1; i <= n; i++) {
        printf("Digite o salario do funcionario %d: ", i);
        scanf("%f", &salario);
        soma = soma + salario;
        if(salario > maior) {
            maior = salario;
        }
    }
    media = soma / n;
    printf("A media salarial e: %.2f\n", media);
    printf("O maior salario e: %.2f\n", maior);
    return 0;
}
