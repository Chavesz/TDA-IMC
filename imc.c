#include <stdio.h>

int main() {
    float peso, altura, imc;
    char repetir = 's';

    while (repetir == 's' || repetir == 'S') {
        printf("\n===== CALCULADORA DE IMC =====\n");

        // Entrada de dados (Sequência)
        printf("Digite seu peso (kg): ");
        scanf("%f", &peso);

        printf("Digite sua altura (m): ");
        scanf("%f", &altura);

        // Processamento
        imc = peso / (altura * altura);
        printf("Seu IMC: %.2f\n", imc);

        // Condicionais
        if (imc < 18.5) {
            printf("Categoria: Abaixo do peso\n");
        } else if (imc < 24.9) {
            printf("Categoria: Peso normal\n");
        } else if (imc < 29.9) {
            printf("Categoria: Sobrepeso\n");
        } else {
            printf("Categoria: Obesidade\n");
        }

        // Repetição
        printf("\nDeseja calcular novamente? (s/n): ");
        scanf(" %c", &repetir);
    }

    printf("\nEncerrando o programa...\n");
    return 0;
}

