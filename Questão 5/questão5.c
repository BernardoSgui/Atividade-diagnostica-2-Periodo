#include <stdio.h>

int main() {
    int maquinasBase = 8, maquinasNovas = 10;
    int horas = 5, pecasBase = 120;
    float producaoPorMaquinaHora, pecasProduzidas;

    producaoPorMaquinaHora = (float) pecasBase / (maquinasBase * horas); // Cálculo da produção por máquina por hora

    pecasProduzidas = producaoPorMaquinaHora * maquinasNovas * horas;  // Cálculo da produção para 10 máquinas em 5 horas

 
    printf("Quantidade de pecas produzidas por %d maquinas em %d horas: %.0f\n", maquinasNovas, horas, pecasProduzidas);

    return 0;
}