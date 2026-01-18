#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>


void ImprimirTabuada(int numero){
    int contador = 1;
    int resultado;
   
    while(contador <= 10){
        resultado = numero * contador;
        printf("%d x %d = %d\n", numero, contador, resultado);
        contador++;
    }
}


int main(){
    setlocale(LC_ALL, "Portuguese");
    int numero;
    printf("ESCOLHA UM NÚMERO INTEIRO:\n");
    scanf("%d", &numero);
    ImprimirTabuada(numero);



}
