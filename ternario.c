#include <stdio.h>

int main() {
    int idade = 20;
    
    // Atribuição direta usando o operador ternário
    char* status = (idade >= 18) ? "Maior de idade" : "Menor de idade";
    
    printf("Status: %s\n", status);
    
    // Também pode ser usado diretamente dentro de funções como o printf
    int a = 15, b = 25;
    int maior = (a > b) ? a : b;
    
    printf("O maior valor entre %d e %d é: %d\n", a, b, maior);
    
    return 0;
}