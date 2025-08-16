#include  <stdio.h>
#include <math.h> // Necessário para  usar matematica
#define M_PI 3.141 // define o valor de PI no codigo

int main () {
    float raio, area, perimetro;

    printf("Digite o raio do circulo: ");
    scanf("%f", &raio);

    area = M_PI * pow(raio, 2); // Área = pi * r² calculo da area
    perimetro = 2 * M_PI * raio; // calculo do perimetro= 2 * pi * r
    
    printf("A area do circulo e: %.2f\n", area);
      printf("O perimetro do circulo e: %.2f\n", perimetro);

      return 0;
}

