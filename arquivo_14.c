#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


//Esse é um programa em C, que solicita a inserção de 10 números pelo usuário, a partir de um While!!
int main(){
    setlocale(LC_ALL, "Portuguese");
    int maior=0;
    int numero, contador=1;
    while(contador <= 10){
        printf("Digite o número %d:\n", contador);
        scanf("%d", &numero);
        if (numero > maior){
            maior = numero;
            contador++;
        }
        printf("Maior: %d\n", maior);


    }


}
