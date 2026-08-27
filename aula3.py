codigo = """
int soma = 0;
float media = 0.0;
int limite = 5;

for (int i = 1; i <= limite; i++) {
    soma = soma + i * 2;

    if (soma >= 10) {
        media = soma / 2.0;
    } else {
        media = media + 1.5;
    }
}
"""

print(codigo)