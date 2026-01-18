#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

//Explorando os métodos getchar() e getc(), para receber caracteres!


int main(){
    printf("Digite um caractere:\n");
    char letra = getchar();
    printf("O caractere digitado foi %c\n", letra);
    printf("Agora, insira um novo caractere:\n");
    fflush(stdin); //Limpa Buffer!!
    char letra1 = getc(stdin);
    printf("O novo caractere digitado, foi %c", letra1);
    return 0;

}
