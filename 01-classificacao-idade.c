#include <stdio.h>

int main() {
    int numero;
    printf("Hello, World!\n");
    scanf("%i", &numero);

    padups:
    if(numero <=0){
    printf("reescreva, irreal\n");
    scanf("%i", &numero);
    goto padups;
    }else if(numero <=17){
    printf("Crianca\n");
    }else if(numero <=25){
    printf("Adulto\n");
    }else if(numero <=50){
    printf("Adulto1\n");
    }else if(numero <=130){
    printf("idoso\n");
    }else{
    printf("reescreva, irreal\n");
    scanf("%i", &numero);
    goto padups;
    }

printf("\n");

    do{
    printf("digite sua idade");
    scanf("%i", &numero);
    if(numero <=0){
    }
    else if(numero <=17){
    printf("Crianca");
    }
    else if(numero <=25){
    printf("Adulto");
    }else if(numero <=50){
    printf("Adulto1");
    }else if(numero <=130){
    printf("idoso");
    }else if(numero >=131){
    }
    }while(numero <=0 || numero >=130); 
    // e &&
    // ou  ||
    }
