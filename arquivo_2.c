#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


int main(){
    setlocale(LC_ALL, "Portuguese");

    double x, y;
    printf("Insira um número de ponto flutuante:\n");
    scanf("%f", &x);
    printf("Ok, perfeito valor armazenado, agora, digite outro número de ponto flutuante:\n");
    scanf("%f", &y);
    double resultado = x / y;
    printf("A divisão do primeiro número pelo segundo é: %.3f", resultado);
    return 0;

}


