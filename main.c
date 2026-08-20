#include <stdio.h>

int main() {

    int idade = 20;
    float nota1 = 7.5;
    float nota2 = 8.0;
    float media;

    media = (nota1 + nota2) / 2.0;

    printf("Media: %.2f\n", media);

    if (media >= 6.0) {
        printf("Aluno aprovado\n");
    } else {
        printf("Aluno reprovado\n");
    }

    idade = 21;
    printf("Idade: %d\n", idade);

    float resultado = 10.0;
    printf("Resultado: %.2f\n", resultado);

    return 0;
}
 