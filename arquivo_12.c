#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

//O programa irá receber um número inteiro!
//E deverá exibir seu valor de 0 até esse número!

void RetornarValoresPares(int n){
    int ValorInicial = 1;
    printf("Valores pares de 1 até %d:\n", n);
    while(ValorInicial <= n){
        if(ValorInicial % 2 == 0){
            printf("%d\n", ValorInicial);
            
        }
        ValorInicial++;
    }

}

void RetornarValoresImpares(int n){
    setlocale(LC_ALL, "Portuguese");
    int ValorInicial = 1;
    printf("Valores ímpares de 1 até %d:\n", n);
    while(ValorInicial <= n){
        if(ValorInicial % 2 != 0){
            printf("%d\n", ValorInicial);
        }
        ValorInicial++;
    }
}


int main(){
    setlocale(LC_ALL, "Portuguese");
    int n , ValorInicial = 1;
    printf("Digite um valor inteiro:\n");
    scanf("%d", &n);
    RetornarValoresPares(n);
    RetornarValoresImpares(n);
    return 0;
}