#include <stdio.h> // Adiciona Biblioteca

int main () {
    float celsius, fahrenheit; //F° = (C°×59​) + 32

    printf("Digite a temperatura em celsius:  ");
    scanf("%f", &celsius); //Salva o número digitado na variavel "celsius"

    fahrenheit = (celsius * 9 / 5 ) + 32; // calculo que tranforma celsius em fahrenheit

    printf("A temperatura em fahrenheit e: %.2f\n Graus", fahrenheit);


    return 0;
}

