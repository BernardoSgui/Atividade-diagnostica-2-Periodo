#include <stdio.h>

int main () {
    float salariob, valordahrextra, salarioTotal; // variaveis quebradas    
    int horasExtras; // variavel inteira

    printf("Digite seu salario base: ");
    scanf("%f", &salariob);

    printf("Digite o valor da hora extra: ");
    scanf("%f", &valordahrextra);

    printf("Digite a quantidade de horas extras feitas: ");
    scanf("%d", &horasExtras );
    
    salarioTotal = salariob + (valordahrextra * horasExtras);

    printf("O salario total a receber e: R$: %.2f\n", salarioTotal);

    return 0;
}