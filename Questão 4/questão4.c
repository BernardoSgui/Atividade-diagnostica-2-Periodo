#include <stdio.h>

int main () {
    float preco, desconto, precoFinal;

    printf("Digite o preco do produto: ");
    scanf("%f", &preco );

    printf("Digite o desconto que deseja dar no produto (em %%): ");
    scanf("%f", &desconto);

    precoFinal = preco - (preco * desconto / 100); // 

    printf("O valor final do produto com desconto e: %.2f\n ", precoFinal);

    return 1;


}